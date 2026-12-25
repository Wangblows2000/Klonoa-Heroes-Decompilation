	thumb_func_start sub_080649E0
sub_080649E0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	mov r0, #0
	mov r9, r0
	mov r10, r0
	ldr r0, _08064A10
	ldr r2, [r0, #4]
	mov r1, #164
	mul r1, r2
	add r0, #20
	add r4, r1, r0
	cmp r7, #1
	beq _08064A28
	cmp r7, #1
	bgt _08064A14
	cmp r7, #0
	beq _08064A1E
	b _08064A40
	.align 2, 0
_08064A10:
	.4byte gUnk_030069D0
_08064A14:
	cmp r7, #2
	beq _08064A32
	cmp r7, #3
	beq _08064A3C
	b _08064A40
_08064A1E:
	bl sub_0806317C
	bl sub_080631E0
	b _08064A40
_08064A28:
	bl sub_080632B4
	bl sub_08063320
	b _08064A40
_08064A32:
	bl sub_080633F8
	bl sub_080634B0
	b _08064A40
_08064A3C:
	bl sub_080635F0
_08064A40:
	ldr r0, _08064A90
	ldr r0, [r0, #0]
	ldr r1, _08064A94
	add r5, r0, r1
	cmp r7, #1
	beq _08064AA4
	cmp r7, #1
	bgt _08064AE0
	cmp r7, #0
	bne _08064AE0
	ldr r3, _08064A98
	ldr r2, _08064A9C
	ldr r1, _08064AA0
	mov r6, #8
	ldrsh r0, [r1, r6]
	mov r6, #161
	lsl r6, r6, #2
	add r1, r1, r6
	mov r6, #0
	ldrsh r1, [r1, r6]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	add r0, r4, #0
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r3
	ldr r1, [r3, #0]
	add r1, r1, r0
	mov r9, r1
	b _08064AE0
_08064A90:
	.4byte gUnk_0828FE54
_08064A94:
	.4byte gUnk_0828FD20
_08064A98:
	.4byte gUnk_0825C884
_08064A9C:
	.4byte gUnk_03006E10
_08064AA0:
	.4byte gUnk_030069D0
_08064AA4:
	ldr r3, _08064B24
	ldr r2, _08064B28
	ldr r1, _08064B2C
	mov r6, #8
	ldrsh r0, [r1, r6]
	mov r6, #161
	lsl r6, r6, #2
	add r1, r1, r6
	mov r6, #0
	ldrsh r1, [r1, r6]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	add r0, r4, #0
	add r0, #92
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r6, _08064B30
	add r0, r0, r6
	ldr r1, [r3, #0]
	add r1, r1, r0
	mov r10, r1
_08064AE0:
	ldr r4, [r5, #96]
	add r4, r5, r4
	ldr r0, _08064B34
	mov r8, r0
	mov r6, #1
	str r6, [sp, #0]
	ldr r0, _08064B38
	str r0, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	str r6, [sp, #0]
	ldr r0, _08064B3C
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	cmp r7, #0
	beq _08064B40
	cmp r7, #1
	beq _08064B48
	b _08064B4E
_08064B24:
	.4byte gUnk_0825C888
_08064B28:
	.4byte gUnk_03006E10
_08064B2C:
	.4byte gUnk_030069D0
_08064B30:
	.4byte gUnk_0825C884
_08064B34:
	.4byte gUnk_020316C0
_08064B38:
	.4byte 0x312
_08064B3C:
	.4byte 0x33E
_08064B40:
	mov r0, r9
	bl sub_08061720
	b _08064B4E
_08064B48:
	mov r0, r10
	bl sub_08061A5C
_08064B4E:
	bl sub_08060884
	ldr r0, _08064B74
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _08064B64
	ldr r1, _08064B78
	mov r0, #8
	strh r0, [r1, #16]
_08064B64:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08064B74:
	.4byte gUnk_03005F60
_08064B78:
	.4byte gUnk_030069D0
