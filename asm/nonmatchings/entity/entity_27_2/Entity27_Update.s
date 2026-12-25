	thumb_func_start Entity27_Update
Entity27_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r6, r4, #0
	add r6, #68
	ldr r7, [r4, #56]
	ldrh r2, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r2
	cmp r0, #0
	bne _0800F1D6
	mov r1, #0
	mov r0, #132
	lsl r0, r0, #3
	and r0, r2
	mov r5, #128
	lsl r5, r5, #3
	cmp r0, r5
	bne _0800F16A
	mov r1, #1
_0800F16A:
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	add r3, r0, #0
	cmp r3, #0
	beq _0800F1CE
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _0800F1AA
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	beq _0800F19E
	mov r0, #10
	ldrsh r2, [r6, r0]
	lsl r2, r2, #1
	add r2, #180
	ldr r1, [sp, #24]
	add r0, r3, #0
	mov r3, #180
	bl sub_0804779C
	b _0800F1AA
_0800F19E:
	ldr r1, [sp, #24]
	add r0, r3, #0
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
_0800F1AA:
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0800F1C6
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_0800F1C6:
	ldrh r1, [r6, #2]
	mov r0, #32
	orr r0, r1
	b _0800F1D4
_0800F1CE:
	ldrh r1, [r6, #2]
	ldr r0, _0800F264
	and r0, r1
_0800F1D4:
	strh r0, [r6, #2]
_0800F1D6:
	ldr r1, _0800F268
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0800F1F0
	b _0800F370
_0800F1F0:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08007A34
	str r0, [sp, #24]
	add r5, sp, #12
	add r1, r5, #0
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r4, #4]
	ldr r0, [sp, #0]
	add r1, r1, r0
	ldr r0, [sp, #12]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	ldr r1, [r5, #8]
	add r1, r1, r0
	str r1, [r5, #8]
	ldr r0, [sp, #12]
	bl sub_08006E9C
	add r2, r0, #0
	cmp r2, #0
	bne _0800F270
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r6, #2]
	ldr r0, _0800F26C
	and r0, r1
	strh r0, [r6, #2]
	b _0800F2AA
	.align 2, 0
_0800F264:
	.4byte 0xFFDF
_0800F268:
	.4byte gUnk_08250598
_0800F26C:
	.4byte 0xFFFE
_0800F270:
	ldrh r0, [r6, #2]
	mov r1, #1
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r1, r0
	cmp r1, #0
	beq _0800F2AA
	ldr r0, [sp, #12]
	asr r0, r0, #8
	str r0, [sp, #12]
	ldr r0, [r5, #4]
	asr r0, r0, #8
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	asr r0, r0, #8
	str r0, [r5, #8]
	mov r0, #4
	ldrsh r1, [r6, r0]
	add r0, r5, #0
	bl sub_08006ACC
	lsl r0, r0, #24
	lsr r0, r0, #24
	strh r0, [r6, #4]
	mov r0, #200
	bl m4aSongNumStart
_0800F2AA:
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r1, [r4, #20]
	ldr r0, [r4, #32]
	add r1, r1, r0
	ldr r0, [r4, #8]
	add r0, r0, r1
	str r0, [r4, #8]
	mov r0, #24
	bl sub_08024E10
	ldr r1, [r4, #20]
	sub r1, r1, r0
	str r1, [r4, #20]
	ldr r0, [r4, #8]
	cmp r0, #0
	bge _0800F2D8
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
_0800F2D8:
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0800F2F4
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _0800F2FA
_0800F2F4:
	ldrh r1, [r6, #2]
	ldr r0, _0800F310
	and r0, r1
_0800F2FA:
	strh r0, [r6, #2]
	add r0, r4, #0
	bl sub_08024AB0
	cmp r0, #0
	beq _0800F314
	ldrh r1, [r6, #2]
	mov r0, #64
	orr r0, r1
	b _0800F31A
	.align 2, 0
_0800F310:
	.4byte 0xFFFD
_0800F314:
	ldrh r1, [r6, #2]
	ldr r0, _0800F378
	and r0, r1
_0800F31A:
	strh r0, [r6, #2]
	ldrh r1, [r6, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _0800F370
	ldrh r1, [r7, #44]
	mov r5, #44
	ldrsh r0, [r7, r5]
	cmp r0, #0
	ble _0800F33C
	sub r0, r1, #1
	strh r0, [r7, #44]
_0800F33C:
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _0800F352
	strh r2, [r7, #44]
	ldrh r0, [r6, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #18
	strb r0, [r4, #2]
_0800F352:
	ldrh r0, [r7, #0]
	strh r0, [r6, #8]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0800F370
	ldrh r1, [r6, #2]
	add r0, r3, #0
	orr r0, r1
	strh r0, [r6, #2]
	add r0, r4, #0
	bl sub_080009A0
_0800F370:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800F378:
	.4byte 0xFFBF
