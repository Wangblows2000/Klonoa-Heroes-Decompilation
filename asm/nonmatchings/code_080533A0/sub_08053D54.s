	thumb_func_start sub_08053D54
sub_08053D54:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	bl sub_08053C00
	cmp r0, #0
	blt _08053DAC
	bl sub_08053CEC
	ldr r0, _08053DA8
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	bne _08053D94
	add r4, #1
	cmp r4, #2
	ble _08053D82
	mov r4, #0
_08053D82:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	bne _08053D94
	add r4, #1
	cmp r4, #2
	ble _08053D94
	mov r4, #0
_08053D94:
	ldr r0, _08053DA8
	mov r2, #172
	lsl r2, r2, #1
	add r0, r0, r2
	str r4, [r0, #0]
	add r0, r4, #0
	bl sub_08058DA0
	b _08053F14
	.align 2, 0
_08053DA8:
	.4byte gUnk_03003670
_08053DAC:
	ldr r0, _08053DE0
	ldrb r1, [r0, #0]
	mov r0, #240
	and r0, r1
	cmp r0, #0
	beq _08053DBA
	b _08053F14
_08053DBA:
	mov r0, #255
	and r4, r0
	lsl r1, r4, #8
	and r5, r0
	orr r1, r5
	ldr r0, _08053DE4
	cmp r1, r0
	beq _08053E30
	cmp r1, r0
	bgt _08053DF8
	ldr r0, _08053DE8
	cmp r1, r0
	beq _08053E60
	cmp r1, r0
	bgt _08053DEC
	sub r0, #1
	cmp r1, r0
	beq _08053E30
	b _08053F10
_08053DE0:
	.4byte gUnk_030019BD
_08053DE4:
	.4byte 0x501
_08053DE8:
	.4byte 0x302
_08053DEC:
	ldr r0, _08053DF4
	cmp r1, r0
	beq _08053E18
	b _08053F10
_08053DF4:
	.4byte 0x303
_08053DF8:
	ldr r0, _08053E10
	cmp r1, r0
	beq _08053E90
	cmp r1, r0
	blt _08053E60
	add r0, #1
	cmp r1, r0
	beq _08053EC0
	ldr r0, _08053E14
	cmp r1, r0
	beq _08053EE0
	b _08053F10
_08053E10:
	.4byte 0x503
_08053E14:
	.4byte 0x701
_08053E18:
	bl sub_08053CEC
	mov r0, #0
	bl sub_080533FC
	mov r0, #1
	bl sub_080533FC
	mov r0, #2
	bl sub_08053410
	b _08053F14
_08053E30:
	bl sub_08053CD8
	mov r0, #1
	bl sub_08053410
	mov r0, #2
	bl sub_08053410
	mov r0, #0
	bl sub_080533FC
	ldr r0, _08053E5C
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #0
	str r1, [r0, #0]
	mov r0, #0
	bl sub_08058DA0
	b _08053F14
	.align 2, 0
_08053E5C:
	.4byte gUnk_03003670
_08053E60:
	bl sub_08053CD8
	mov r0, #0
	bl sub_08053410
	mov r0, #2
	bl sub_08053410
	mov r0, #1
	bl sub_080533FC
	ldr r0, _08053E8C
	mov r2, #172
	lsl r2, r2, #1
	add r0, r0, r2
	mov r1, #1
	str r1, [r0, #0]
	mov r0, #1
	bl sub_08058DA0
	b _08053F14
	.align 2, 0
_08053E8C:
	.4byte gUnk_03003670
_08053E90:
	bl sub_08053CD8
	mov r0, #0
	bl sub_08053410
	mov r0, #1
	bl sub_08053410
	mov r0, #2
	bl sub_080533FC
	ldr r0, _08053EBC
	mov r1, #172
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #2
	str r1, [r0, #0]
	mov r0, #2
	bl sub_08058DA0
	b _08053F14
	.align 2, 0
_08053EBC:
	.4byte gUnk_03003670
_08053EC0:
	bl sub_08053CEC
	mov r0, #0
	bl sub_080533FC
	mov r0, #1
	bl sub_080533FC
	mov r0, #2
	bl sub_080533FC
	mov r0, #0
	mov r1, #2
	bl sub_080533B4
	b _08053F14
_08053EE0:
	mov r0, #0
	bl sub_08053410
	mov r0, #1
	bl sub_080533FC
	mov r0, #2
	bl sub_080533FC
	ldr r0, _08053F0C
	mov r2, #172
	lsl r2, r2, #1
	add r1, r0, r2
	ldr r0, [r1, #0]
	cmp r0, #0
	bne _08053F14
	mov r0, #1
	str r0, [r1, #0]
	bl sub_08058DA0
	b _08053F14
	.align 2, 0
_08053F0C:
	.4byte gUnk_03003670
_08053F10:
	bl sub_08053CEC
_08053F14:
	pop {r4, r5}
	pop {r0}
	bx r0
