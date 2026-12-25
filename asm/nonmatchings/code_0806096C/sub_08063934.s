	thumb_func_start sub_08063934
sub_08063934:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	ldr r0, _08063A18
	ldr r5, [r0, #0]
	ldr r0, _08063A1C
	add r5, r5, r0
	ldr r0, [r5, #76]
	add r5, r5, r0
	ldr r1, _08063A20
	mov r10, r1
	mov r2, #1
	mov r8, r2
	str r2, [sp, #0]
	ldr r0, _08063A24
	str r0, [sp, #4]
	mov r3, #20
	mov r9, r3
	str r3, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r5, #0
	mov r3, r10
	bl sub_0805712C
	add r4, r0, #0
	add r4, #1
	add r7, r4, #0
	lsl r2, r4, #1
	add r2, r5, r2
	mov r0, r8
	str r0, [sp, #0]
	ldr r6, _08063A28
	str r6, [sp, #4]
	mov r1, r9
	str r1, [sp, #8]
	mov r0, #1
	mov r1, #3
	mov r3, r10
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r2, r4, #1
	add r2, r5, r2
	mov r3, r8
	str r3, [sp, #0]
	sub r0, r4, r7
	lsl r0, r0, #1
	add r0, r0, r6
	str r0, [sp, #4]
	mov r0, r9
	str r0, [sp, #8]
	mov r0, #1
	mov r1, #5
	mov r3, r10
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r2, r4, #1
	add r2, r5, r2
	mov r1, r8
	str r1, [sp, #0]
	sub r0, r4, r7
	lsl r0, r0, #1
	add r0, r0, r6
	str r0, [sp, #4]
	mov r3, r9
	str r3, [sp, #8]
	mov r0, #1
	mov r1, #7
	mov r3, r10
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r0, r4, #1
	add r5, r5, r0
	mov r0, r8
	str r0, [sp, #0]
	sub r4, r4, r7
	lsl r4, r4, #1
	add r4, r4, r6
	str r4, [sp, #4]
	mov r1, r9
	str r1, [sp, #8]
	mov r0, #1
	mov r1, #9
	add r2, r5, #0
	mov r3, r10
	bl sub_0805712C
	ldr r2, _08063A2C
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08063A40
	ldr r0, _08063A30
	mov r2, #203
	lsl r2, r2, #1
	add r1, r0, r2
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08063A34
	mov r0, #0
	strh r0, [r1, #0]
	b _08063A72
_08063A18:
	.4byte gUnk_0828FE54
_08063A1C:
	.4byte gUnk_0828FD20
_08063A20:
	.4byte gUnk_020316C0
_08063A24:
	.4byte 0x312
_08063A28:
	.4byte 0x33E
_08063A2C:
	.4byte gUnk_03005F60
_08063A30:
	.4byte gUnk_03006E10
_08063A34:
	sub r0, r2, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
	b _08063A72
_08063A40:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08063A72
	ldr r0, _08063A64
	mov r2, #203
	lsl r2, r2, #1
	add r1, r0, r2
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #2
	ble _08063A68
	mov r0, #3
	strh r0, [r1, #0]
	b _08063A72
	.align 2, 0
_08063A64:
	.4byte gUnk_03006E10
_08063A68:
	add r0, r2, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
_08063A72:
	ldr r5, _08063AC8
	ldr r0, _08063ACC
	add r3, r5, r0
	ldrh r0, [r3, #0]
	lsr r0, r0, #2
	mov r1, #7
	and r0, r1
	mov r0, #253
	lsl r0, r0, #1
	ldr r1, _08063AD0
	mov r2, #203
	lsl r2, r2, #1
	add r6, r1, r2
	mov r1, #0
	ldrsh r2, [r6, r1]
	ldrh r3, [r3, #0]
	mov r1, #2
	bl sub_08056FF4
	ldr r1, _08063AD4
	ldrh r0, [r1, #10]
	mov r4, #1
	and r4, r0
	cmp r4, #0
	beq _08063B18
	mov r0, #121
	bl m4aSongNumStart
	ldrh r0, [r6, #0]
	mov r2, #0
	strh r0, [r5, #12]
	strh r2, [r5, #8]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r5, r3
	strh r2, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bhi _08063AD8
	mov r0, #6
	strh r0, [r5, #16]
	b _08063B34
_08063AC8:
	.4byte gUnk_030069D0
_08063ACC:
	.4byte 0x426
_08063AD0:
	.4byte gUnk_03006E10
_08063AD4:
	.4byte gUnk_03005F60
_08063AD8:
	mov r1, #12
	ldrsh r0, [r5, r1]
	cmp r0, #1
	beq _08063AFA
	cmp r0, #1
	bgt _08063AEA
	cmp r0, #0
	beq _08063AF4
	b _08063B0A
_08063AEA:
	cmp r0, #2
	beq _08063B00
	cmp r0, #3
	beq _08063B06
	b _08063B0A
_08063AF4:
	bl sub_0806317C
	b _08063B0A
_08063AFA:
	bl sub_080632B4
	b _08063B0A
_08063B00:
	bl sub_080633F8
	b _08063B0A
_08063B06:
	bl sub_080635A0
_08063B0A:
	ldr r1, _08063B14
	mov r0, #8
	strh r0, [r1, #16]
	b _08063B34
	.align 2, 0
_08063B14:
	.4byte gUnk_030069D0
_08063B18:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08063B34
	ldr r0, _08063B44
	bl m4aSongNumStart
	strh r4, [r5, #8]
	mov r2, #161
	lsl r2, r2, #2
	add r0, r5, r2
	strh r4, [r0, #0]
	strh r4, [r5, #16]
_08063B34:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08063B44:
	.4byte 0x26F
