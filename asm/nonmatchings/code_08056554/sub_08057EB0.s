	thumb_func_start sub_08057EB0
sub_08057EB0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	add r6, r1, #0
	ldr r2, _08057F3C
	ldr r5, _08057F40
	lsl r0, r7, #1
	ldr r3, _08057F44
	add r1, r5, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _08057F48
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r2, r1, r0
	ldr r0, _08057F4C
	ldr r0, [r0, #0]
	add r0, r6, r0
	ldr r3, _08057F50
	add r1, r5, r3
	mov r3, #0
	ldrsh r1, [r1, r3]
	cmp r0, r1
	blt _08057F6C
	lsl r1, r6, #1
	add r1, #1
	ldr r0, _08057F54
	ldr r2, [r0, #0]
	ldr r5, _08057F58
	add r2, r2, r5
	ldr r3, _08057F5C
	mov r0, #1
	str r0, [sp, #0]
	lsl r4, r6, #4
	ldr r7, _08057F60
	add r0, r4, r7
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	ldr r0, _08057F64
	ldr r0, [r0, #0]
	add r0, r0, r5
	add r5, r6, #0
	add r5, #11
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, _08057F68
	add r4, #8
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	add r1, r5, #0
	mov r2, #112
	add r3, r4, #0
	bl sub_08052A88
	b _08057FDC
_08057F3C:
	.4byte gUnk_0825C894
_08057F40:
	.4byte gUnk_030069D0
_08057F44:
	.4byte 0x292
_08057F48:
	.4byte gUnk_0825C884
_08057F4C:
	.4byte gUnk_03002F90
_08057F50:
	.4byte 0x43E
_08057F54:
	.4byte gUnk_0828FE20
_08057F58:
	.4byte gUnk_0828FD20
_08057F5C:
	.4byte gUnk_020316C0
_08057F60:
	.4byte 0x302
_08057F64:
	.4byte gUnk_0828FDA0
_08057F68:
	.4byte 0x21A
_08057F6C:
	lsl r0, r6, #1
	add r4, r0, #1
	add r2, #8
	ldr r0, _08057FEC
	mov r10, r0
	mov r0, #1
	str r0, [sp, #0]
	lsl r1, r6, #4
	mov r9, r1
	ldr r0, _08057FF0
	add r0, r9
	str r0, [sp, #4]
	mov r3, #17
	mov r8, r3
	str r3, [sp, #8]
	mov r0, #17
	add r1, r4, #0
	mov r3, r10
	bl sub_0805712C
	ldr r1, _08057FF4
	add r0, r5, r1
	add r1, r7, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #1
	ble _08057FB0
	mov r3, r8
	str r3, [sp, #0]
	mov r1, #25
	add r2, r4, #0
	mov r3, r10
	bl sub_08057300
_08057FB0:
	lsl r4, r6, #2
	ldr r0, _08057FF8
	add r4, r4, r0
	lsl r0, r4, #5
	add r5, r6, #0
	add r5, #11
	add r1, r7, #0
	add r2, r5, #0
	bl sub_08055900
	mov r3, r9
	add r3, #8
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #112
	bl sub_08052A88
_08057FDC:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057FEC:
	.4byte gUnk_020316C0
_08057FF0:
	.4byte 0x302
_08057FF4:
	.4byte 0x352
_08057FF8:
	.4byte 0x342
