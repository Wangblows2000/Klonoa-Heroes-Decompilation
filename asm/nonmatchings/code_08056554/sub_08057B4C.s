	thumb_func_start sub_08057B4C
sub_08057B4C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r7, r0, #0
	add r6, r1, #0
	mov r8, r3
	ldr r3, _08057BD8
	lsl r0, r7, #1
	add r2, #92
	add r2, r2, r0
	ldrh r1, [r2, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08057BDC
	add r0, r0, r1
	ldr r1, [r3, #0]
	add r2, r1, r0
	ldr r0, _08057BE0
	ldr r1, [r0, #0]
	add r1, r6, r1
	ldr r0, _08057BE4
	ldr r3, _08057BE8
	add r0, r0, r3
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r1, r0
	blt _08057C04
	lsl r1, r6, #1
	add r1, #1
	ldr r0, _08057BEC
	ldr r2, [r0, #0]
	ldr r5, _08057BF0
	add r2, r2, r5
	ldr r3, _08057BF4
	mov r0, #1
	str r0, [sp, #0]
	lsl r4, r6, #4
	ldr r7, _08057BF8
	add r0, r4, r7
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	ldr r0, _08057BFC
	ldr r0, [r0, #0]
	add r0, r0, r5
	add r5, r6, #0
	add r5, #11
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, _08057C00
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
	b _08057C4C
	.align 2, 0
_08057BD8:
	.4byte gUnk_0825C888
_08057BDC:
	.4byte gUnk_0825C884
_08057BE0:
	.4byte gUnk_03002F90
_08057BE4:
	.4byte gUnk_030069D0
_08057BE8:
	.4byte 0x43E
_08057BEC:
	.4byte gUnk_0828FE20
_08057BF0:
	.4byte gUnk_0828FD20
_08057BF4:
	.4byte gUnk_020316C0
_08057BF8:
	.4byte 0x302
_08057BFC:
	.4byte gUnk_0828FDA0
_08057C00:
	.4byte 0x21A
_08057C04:
	lsl r1, r6, #1
	add r1, #1
	add r2, #8
	ldr r3, _08057C58
	mov r0, #1
	str r0, [sp, #0]
	lsl r5, r6, #4
	ldr r4, _08057C5C
	add r0, r5, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	lsl r4, r6, #2
	ldr r0, _08057C60
	add r4, r4, r0
	lsl r1, r4, #5
	add r6, #11
	mov r0, r8
	add r2, r7, #0
	add r3, r6, #0
	bl sub_08055A54
	add r5, #8
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r6, #0
	mov r2, #112
	add r3, r5, #0
	bl sub_08052A88
_08057C4C:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057C58:
	.4byte gUnk_020316C0
_08057C5C:
	.4byte 0x302
_08057C60:
	.4byte 0x342
