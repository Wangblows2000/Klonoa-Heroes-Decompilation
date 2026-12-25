	thumb_func_start Entity3E_Update
Entity3E_Update:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r6, [r4, #56]
	ldrh r2, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r2
	cmp r0, #0
	bne _0801239A
	mov r1, #0
	mov r0, #96
	and r0, r2
	cmp r0, #0
	bne _08012368
	mov r1, #1
_08012368:
	add r2, sp, #12
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08012392
	ldr r1, [sp, #12]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D84
	mov r0, #8
	strb r0, [r5, #14]
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _08012398
_08012392:
	ldrh r1, [r5, #2]
	ldr r0, _080123E0
	and r0, r1
_08012398:
	strh r0, [r5, #2]
_0801239A:
	ldr r1, _080123E4
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0801249A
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
	add r0, r4, #4
	mov r1, sp
	bl sub_08007624
	cmp r0, #0
	bne _080123EC
	ldrh r1, [r5, #2]
	ldr r0, _080123E8
	and r0, r1
	strh r0, [r5, #2]
	b _080123F8
_080123E0:
	.4byte 0xFFDF
_080123E4:
	.4byte gUnk_0825072C
_080123E8:
	.4byte 0xFFFE
_080123EC:
	ldrh r0, [r5, #2]
	mov r1, #1
	mov r2, #0
	orr r1, r0
	strh r1, [r5, #2]
	strb r2, [r5, #14]
_080123F8:
	ldrb r1, [r5, #14]
	mov r0, #14
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _0801241E
	sub r0, r1, #1
	strb r0, [r5, #14]
	ldr r0, [r4, #28]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #28]
	ldr r0, [r4, #32]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #32]
	ldr r0, [r4, #36]
	asr r1, r0, #3
	sub r0, r0, r1
	b _08012424
_0801241E:
	mov r0, #0
	str r0, [r4, #28]
	str r0, [r4, #32]
_08012424:
	str r0, [r4, #36]
	add r0, r4, #0
	mov r1, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0801243A
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _08012440
_0801243A:
	ldrh r1, [r5, #2]
	ldr r0, _08012470
	and r0, r1
_08012440:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0801249A
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080122F8
	mov r0, #0
	ldrsh r1, [r6, r0]
	mov r2, #8
	ldrsh r0, [r5, r2]
	cmp r1, r0
	bge _08012478
	ldrb r0, [r4, #2]
	cmp r0, #6
	beq _08012478
	cmp r0, #16
	bhi _08012474
	mov r0, #17
	b _08012476
_08012470:
	.4byte 0xFFFD
_08012474:
	mov r0, #4
_08012476:
	strb r0, [r4, #2]
_08012478:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _0801249A
	mov r0, #0
	strh r0, [r5, #8]
	strh r0, [r6, #0]
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #22
	strb r0, [r4, #2]
	bl sub_08024060
_0801249A:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
