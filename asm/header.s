@ Cartridge header. The logo and the second header-like block are data.
	.include "asm/macros.inc"
	.syntax unified
	.section .text
	.arm
	.global _start
_start:
	b crt0
	.incbin "baserom.gba", 0x04, 0x9C	@ Nintendo logo
	.incbin "baserom.gba", 0xA0, 0x20	@ title, codes, version, checksum
