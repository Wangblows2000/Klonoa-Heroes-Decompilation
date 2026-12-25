	thumb_func_start Entity57_State2
Entity57_State2:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r0, [r5, #4]
	add r0, #68
	ldr r6, [r4, #56]
	ldrh r1, [r0, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _0801344C
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #7
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
_0801344C:
	ldrh r1, [r5, #2]
	mov r0, #192
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08013490
	lsr r0, r1, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #12
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08013488
	ldr r1, [sp, #12]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #4
	mov r3, #1
	bl sub_08024D84
	mov r0, #8
	strh r0, [r5, #10]
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _0801348E
_08013488:
	ldrh r1, [r5, #2]
	ldr r0, _080134C0
	and r0, r1
_0801348E:
	strh r0, [r5, #2]
_08013490:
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
	bne _080134C8
	ldrh r1, [r5, #2]
	ldr r0, _080134C4
	and r0, r1
	strh r0, [r5, #2]
	b _080134D4
	.align 2, 0
_080134C0:
	.4byte 0xFFDF
_080134C4:
	.4byte 0xFFFE
_080134C8:
	ldrh r0, [r5, #2]
	mov r1, #1
	mov r2, #0
	orr r1, r0
	strh r1, [r5, #2]
	strh r2, [r5, #10]
_080134D4:
	ldrh r1, [r5, #10]
	mov r2, #10
	ldrsh r0, [r5, r2]
	cmp r0, #0
	ble _080134FA
	sub r0, r1, #1
	strh r0, [r5, #10]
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
	b _08013500
_080134FA:
	mov r0, #0
	str r0, [r4, #28]
	str r0, [r4, #32]
_08013500:
	str r0, [r4, #36]
	ldr r0, [r5, #4]
	add r0, #74
	ldrb r0, [r0, #0]
	lsr r1, r0, #4
	ldrb r0, [r5, #12]
	cmp r0, r1
	beq _08013564
	strb r1, [r5, #12]
	cmp r1, #5
	bhi _0801353C
	lsl r0, r1, #2
	ldr r1, _08013520
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08013520:
	.4byte _08013524
_08013524:
	.4byte _0801353C
	.4byte _08013564
	.4byte _08013564
	.4byte _08013564
	.4byte _08013542
	.4byte _08013564
_0801353C:
	mov r0, #9
	strb r0, [r4, #3]
	b _08013564
_08013542:
	mov r0, #1
	strb r0, [r4, #2]
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _080135B2
	ldr r1, [r5, #4]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	str r0, [r4, #8]
	ldr r0, [r1, #12]
	str r0, [r4, #12]
	b _080135B2
_08013564:
	ldr r1, _080135BC
	ldrb r0, [r4, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _080135B2
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _080135B2
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _080135A4
	mov r0, #7
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	add r0, r3, #0
	orr r0, r1
	strh r0, [r5, #2]
	strh r2, [r6, #44]
_080135A4:
	ldrh r1, [r6, #44]
	mov r2, #44
	ldrsh r0, [r6, r2]
	cmp r0, #0
	ble _080135B2
	sub r0, r1, #1
	strh r0, [r6, #44]
_080135B2:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080135BC:
	.4byte gUnk_082507EC
