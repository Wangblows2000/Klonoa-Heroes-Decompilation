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

.PHONY: all compare clean report
.DELETE_ON_ERROR:

all: compare

compare: $(ROM)
	@sha1sum -c checksum.sha1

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

report: $(ELF)
	python3 tools/report.py --json $(BUILD)/report.json --markdown docs/progress.md --readme README.md

clean:
	rm -rf $(BUILD) $(ROM) $(ELF)

# asm files disappear as functions get matched; stale dependency lists must not break the build
asm/nonmatchings/%.s: ;

-include $(shell find $(BUILD) -name '*.d' 2>/dev/null)

.PHONY: extract check-assets
extract:
	python3 tools/assets/extract.py --rom baserom.gba --out assets

check-assets:
	python3 tools/assets/roundtrip.py --rom baserom.gba
