	thumb_func_start sub_08055AC4
sub_08055AC4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	str r0, [sp, #8]
	mov r10, r1
	mov r9, r2
	add r7, r3, #0
	mov r6, #0
	mov r0, #3
	str r0, [sp, #16]
	mov r1, #0
	str r1, [sp, #20]
	mov r2, #2
	mov r8, r2
	mov r3, #1
	str r3, [sp, #12]
_08055AEA:
	mov r5, #16
	ldr r2, _08055B30
	ldr r1, _08055B34
	ldr r0, [sp, #8]
	add r0, #160
	ldr r3, [sp, #20]
	add r0, r0, r3
	mov r3, #0
	ldrsh r0, [r0, r3]
	lsl r0, r0, #1
	ldr r3, _08055B38
	add r1, r1, r3
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _08055B3C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r4, r1, r0
	mov r2, #28
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _08055B40
	mov r0, #238
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	mov r1, #16
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r10
	b _08055B58
_08055B30:
	.4byte gUnk_0825C88C
_08055B34:
	.4byte gUnk_030069D0
_08055B38:
	.4byte 0x202
_08055B3C:
	.4byte gUnk_0825C884
_08055B40:
	cmp r0, #0
	bge _08055B58
	ldr r0, _08055B9C
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	mov r1, #16
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r9
_08055B58:
	mov r3, #28
	ldrsh r0, [r4, r3]
	cmp r0, #0
	beq _08055B7A
	add r1, r6, #0
	mov r2, #128
	lsl r2, r2, #3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	ldr r1, [sp, #16]
	add r2, r5, #0
	ldr r3, _08055BA0
	bl sub_08057300
	add r5, #1
_08055B7A:
	mov r3, #30
	ldrsh r0, [r4, r3]
	cmp r0, #0
	ble _08055BA4
	mov r0, #239
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r10
	b _08055BBC
	.align 2, 0
_08055B9C:
	.4byte 0x1DD
_08055BA0:
	.4byte gUnk_020316C0
_08055BA4:
	cmp r0, #0
	bge _08055BBC
	ldr r0, _08055C00
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r9
_08055BBC:
	mov r1, #30
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08055BDE
	add r1, r6, #0
	mov r3, #128
	lsl r3, r3, #3
	orr r1, r3
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	ldr r1, [sp, #16]
	add r2, r5, #0
	ldr r3, _08055C04
	bl sub_08057300
	add r5, #1
_08055BDE:
	mov r1, #32
	ldrsh r0, [r4, r1]
	cmp r0, #0
	ble _08055C08
	mov r0, #240
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r10
	b _08055C20
	.align 2, 0
_08055C00:
	.4byte 0x1DF
_08055C04:
	.4byte gUnk_020316C0
_08055C08:
	cmp r0, #0
	bge _08055C20
	ldr r0, _08055C64
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r9
_08055C20:
	mov r2, #32
	ldrsh r0, [r4, r2]
	cmp r0, #0
	beq _08055C42
	add r1, r6, #0
	mov r2, #128
	lsl r2, r2, #3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	ldr r1, [sp, #16]
	add r2, r5, #0
	ldr r3, _08055C68
	bl sub_08057300
	add r5, #1
_08055C42:
	mov r3, #34
	ldrsh r0, [r4, r3]
	cmp r0, #0
	ble _08055C6C
	mov r0, #241
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r10
	b _08055C84
	.align 2, 0
_08055C64:
	.4byte 0x1E1
_08055C68:
	.4byte gUnk_020316C0
_08055C6C:
	cmp r0, #0
	bge _08055C84
	ldr r0, _08055CC8
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r9
_08055C84:
	mov r1, #34
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08055CA6
	add r1, r6, #0
	mov r3, #128
	lsl r3, r3, #3
	orr r1, r3
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	ldr r1, [sp, #16]
	add r2, r5, #0
	ldr r3, _08055CCC
	bl sub_08057300
	add r5, #1
_08055CA6:
	mov r1, #36
	ldrsh r0, [r4, r1]
	cmp r0, #0
	ble _08055CD0
	mov r0, #242
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r10
	b _08055CE8
	.align 2, 0
_08055CC8:
	.4byte 0x1E3
_08055CCC:
	.4byte gUnk_020316C0
_08055CD0:
	cmp r0, #0
	bge _08055CEA
	ldr r0, _08055D10
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, r8
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0805646C
	mov r6, r9
_08055CE8:
	add r5, #1
_08055CEA:
	mov r2, #36
	ldrsh r0, [r4, r2]
	cmp r0, #0
	beq _08055D34
	cmp r0, #99
	bgt _08055D18
	add r1, r6, #0
	mov r2, #128
	lsl r2, r2, #3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	ldr r1, [sp, #16]
	add r2, r5, #0
	ldr r3, _08055D14
	bl sub_08057300
	b _08055D34
_08055D10:
	.4byte 0x1E5
_08055D14:
	.4byte gUnk_020316C0
_08055D18:
	mov r3, #36
	ldrsh r0, [r4, r3]
	add r1, r6, #0
	mov r2, #128
	lsl r2, r2, #3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	str r1, [sp, #0]
	mov r1, r8
	add r2, r5, #0
	ldr r3, _08055D60
	bl sub_08057300
_08055D34:
	ldr r3, [sp, #16]
	add r3, #6
	str r3, [sp, #16]
	ldr r0, [sp, #20]
	add r0, #2
	str r0, [sp, #20]
	mov r1, #6
	add r8, r1
	ldr r2, [sp, #12]
	sub r2, #1
	str r2, [sp, #12]
	cmp r2, #0
	blt _08055D50
	b _08055AEA
_08055D50:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08055D60:
	.4byte gUnk_020316C0
