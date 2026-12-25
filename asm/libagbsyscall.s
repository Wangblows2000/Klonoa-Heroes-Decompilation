@ BIOS call wrappers.
	.include "asm/macros.inc"
	.syntax unified
	.text
	.macro swi_wrapper name, num
	thumb_func_start \name
\name:
	swi \num
	bx lr
	.endm
	swi_wrapper ArcTan2, 0x0A
	swi_wrapper CpuFastSet, 0x0C
	swi_wrapper CpuSet, 0x0B
	swi_wrapper Div, 0x06
	thumb_func_start DivRem
DivRem:
	swi 0x06
	adds r0, r1, #0
	bx lr
	.align 2, 0
	swi_wrapper Sqrt, 0x08
	thumb_func_start VBlankIntrWait
VBlankIntrWait:
	movs r2, #0
	swi 0x05
	bx lr
	.align 2, 0
