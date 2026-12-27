# Klonoa Heroes: Densetsu no Star Medal (AK7J) matching build
ROM      := klonoaheroes.gba
ELF      := $(ROM:.gba=.elf)
BUILD    := build
PREFIX   ?= arm-none-eabi-
AGBCC    ?= tools/agbcc
CC1      := $(AGBCC)/bin/agbcc
CPP      := cpp
AS       := $(PREFIX)as
LD       := $(PREFIX)ld
OBJCOPY  := $(PREFIX)objcopy

CPPFLAGS := -P -undef -nostdinc -Iinclude
CFLAGS   := -mthumb-interwork -O2 -fhex-asm -w

# Nintendo SDK libraries were built separately
$(BUILD)/src/lib/agb_eeprom.o: CFLAGS := -mthumb-interwork -O1 -fprologue-bugfix -fhex-asm -w
$(BUILD)/src/lib/m4a.o: CC1 := $(AGBCC)/bin/old_agbcc

ASFLAGS  := -mcpu=arm7tdmi -mthumb-interwork -I.

C_SRCS   := $(shell find src -name '*.c')
S_SRCS   := $(wildcard asm/*.s) $(wildcard data/*.s)
OBJS     := $(C_SRCS:%.c=$(BUILD)/%.o) $(S_SRCS:%.s=$(BUILD)/%.o)

# ENGLISH=1 also builds the ROM with the English fan translation, ENGLISH=sram its variant with SRAM saves.
# The patch is not part of this repository, see README.md.
ENGLISH  ?=
ifneq ($(filter-out 0 1 sram,$(ENGLISH)),)
$(error ENGLISH must be 1 or sram)
endif
ifeq ($(ENGLISH),1)
ENGLISH_ROM     := $(ROM:.gba=_en.gba)
ENGLISH_PATCH   ?= $(firstword $(wildcard english.bps) english.zip)
ENGLISH_VARIANT := regular
else ifeq ($(ENGLISH),sram)
ENGLISH_ROM     := $(ROM:.gba=_en_sram.gba)
ENGLISH_PATCH   ?= $(firstword $(wildcard english_sram.bps) english.zip)
ENGLISH_VARIANT := sram
endif

.PHONY: all compare mod clean report
.DELETE_ON_ERROR:

all: compare $(ENGLISH_ROM)

compare: $(ROM)
	@sha1sum -c checksum.sha1

# the ROM with changed assets or code, without the checksum
mod: $(ROM) $(ENGLISH_ROM)
	@sha1sum -c checksum.sha1 >/dev/null 2>&1 || echo "$(ROM): built, differs from the original"

ifneq ($(ENGLISH_ROM),)
# always run: ENGLISH_PATCH may name another file than last time
$(ENGLISH_ROM): $(ROM) $(ENGLISH_PATCH) FORCE
	@python3 tools/patch.py $(ROM) "$(ENGLISH_PATCH)" $@ --variant $(ENGLISH_VARIANT) $(if $(filter mod,$(MAKECMDGOALS)),--merge baserom.gba)

$(ENGLISH_PATCH):
	@echo "$@ is missing. Get the English translation patch (README.md, English version) and save it under this name." >&2; false
endif

$(ROM): $(ELF)
	$(OBJCOPY) -O binary -j .rom $< $@

$(ELF): $(OBJS) ld_script.ld sym_ram.ld
	$(LD) -T ld_script.ld -Map $(BUILD)/$(ROM:.gba=.map) -o $@ $(OBJS) $(AGBCC)/lib/libgcc.a $(AGBCC)/lib/libc.a

$(BUILD)/src/%.o: src/%.c $(wildcard include/*.h include/gba/*.h)
	@mkdir -p $(@D)
	@$(CPP) $(CPPFLAGS) -MMD -MP -MF $(@:.o=.d) -MT $@ $< -o $(@:.o=.i)
	@$(CC1) $(CFLAGS) -o $(@:.o=.s) $(@:.o=.i)
	@printf '\t.text\n\t.align 2, 0\n' >> $(@:.o=.s)
	@$(AS) $(ASFLAGS) --MD $(@:.o=.asm.d) -o $@ $(@:.o=.s)

$(BUILD)/%.o: %.s baserom.gba
	@mkdir -p $(@D)
	@$(AS) $(ASFLAGS) --MD $(@:.o=.d) -o $@ $<

# assets/ is written from the ROM once; its files are the sources of build/assets/*.bin
ASSETS      := assets/.complete
ASSET_STAMP := $(BUILD)/assets/stamp

$(ASSETS): | baserom.gba
	python3 tools/assets/extract.py --rom baserom.gba --out assets --cache $(BUILD)/assets

# always run: build.py finds the changed files itself and touches the stamp only if a pack changed
$(ASSET_STAMP): $(ASSETS) FORCE
	@python3 tools/assets/build.py --assets assets --out $(BUILD)/assets

$(BUILD)/assets/%.bin: $(ASSET_STAMP) ;

.PHONY: FORCE

$(BUILD)/data/data2.o $(BUILD)/data/rodata2.o: $(ASSET_STAMP)

report: $(ELF)
	python3 tools/report.py --json $(BUILD)/report.json --markdown docs/progress.md --readme README.md

clean:
	rm -rf $(BUILD) $(ROM) $(ELF) $(ROM:.gba=_en.gba) $(ROM:.gba=_en_sram.gba)

# asm files disappear as functions get matched; stale dependency lists must not break the build
asm/nonmatchings/%.s: ;

-include $(shell find $(BUILD) -name '*.d' 2>/dev/null)

.PHONY: extract preview check-assets
# start over with the assets of the original game; discards all changes in assets/
extract:
	python3 tools/assets/extract.py --rom baserom.gba --out assets --cache $(BUILD)/assets --force

# assembled animation frames, maps and MIDI files, only for viewing
preview:
	python3 tools/assets/preview.py --rom baserom.gba --out $(BUILD)/preview

check-assets:
	python3 tools/assets/roundtrip.py --rom baserom.gba
