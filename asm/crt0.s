@ Startup code and the interrupt dispatcher (ARM).
	.syntax unified
	.section .text
	.arm
	.equ PSR_IRQ_MODE, 0x12
	.equ PSR_SYS_MODE, 0x1F
	.equ REG_BASE, 0x04000000
	.equ OFFSET_REG_IE, 0x200
	.equ OFFSET_REG_IF, 0x202
	.equ OFFSET_REG_IME, 0x208
	.equ OFFSET_REG_SOUNDCNT_X, 0x84

	.global crt0
	.type crt0, %function
crt0:
	mov r0, #PSR_IRQ_MODE
	msr cpsr_fc, r0
	ldr sp, sp_irq
	mov r0, #PSR_SYS_MODE
	msr cpsr_fc, r0
	ldr sp, sp_sys
	ldr r1, =0x03007FFC	@ INTR_VECTOR
	add r0, pc, #IntrMain - . - 8
	str r0, [r1]
	ldr r1, =AgbMain
	mov lr, pc
	bx r1
	b crt0
sp_sys:
	.4byte 0x03007F00
sp_irq:
	.4byte 0x03007FA0
	.ltorg

	.global IntrMain
	.type IntrMain, %function
IntrMain:
	mov r3, #REG_BASE
	add r3, r3, #OFFSET_REG_IE
	ldr r2, [r3]
	ldrh r1, [r3, #OFFSET_REG_IME - 0x200]
	mrs r0, spsr
	push {r0-r3, lr}
	mov r0, #1
	strh r0, [r3, #OFFSET_REG_IME - 0x200]
	and r1, r2, r2, lsr #16
	mov r12, #0
	ands r0, r1, #0x0008	@ timer 0
	bne IntrMain_FoundIntr
	add r12, r12, #4
	ands r0, r1, #0x0001	@ V-blank
	bne IntrMain_FoundIntr
	add r12, r12, #4
	ands r0, r1, #0x00A0	@ serial / timer 2
	bne IntrMain_FoundIntr
	add r12, r12, #4
	.irp flag, 0x0002, 0x0004, 0x0010, 0x0040, 0x0100, 0x0200, 0x0400, 0x0800, 0x1000
	ands r0, r1, #\flag
	bne IntrMain_FoundIntr
	add r12, r12, #4
	.endr
	ands r0, r1, #0x2000	@ game pak removed: silence and hang
	strbne r0, [r3, #OFFSET_REG_SOUNDCNT_X - 0x200]
1:	bne 1b
IntrMain_FoundIntr:
	strh r0, [r3, #OFFSET_REG_IF - 0x200]
	ldr r1, =0x2008
	bic r2, r2, r0
	and r1, r1, r2
	strh r1, [r3]
	mrs r3, cpsr
	bic r3, r3, #0xDF
	orr r3, r3, #PSR_SYS_MODE
	msr cpsr_fc, r3
	ldr r1, =gIntrTable
	add r1, r1, r12
	ldr r0, [r1]
	stmfd sp!, {lr}
	adr lr, 2f
	bx r0
2:	ldmfd sp!, {lr}
	mrs r3, cpsr
	bic r3, r3, #0xDF
	orr r3, r3, #0x92
	msr cpsr_fc, r3
	pop {r0-r3, lr}
	strh r2, [r3]
	strh r1, [r3, #OFFSET_REG_IME - 0x200]
	msr spsr_fc, r0
	bx lr
	.ltorg

	.global crt0_unused_header
crt0_unused_header:		@ 0x08000234: unreferenced copy of a cartridge header
	.incbin "baserom.gba", 0x234, 0xC0
