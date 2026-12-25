	thumb_func_start Entity57_State1_Sub9
Entity57_State1_Sub9:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	mov r4, #0
	str r4, [r5, #36]
	str r4, [r5, #32]
	str r4, [r5, #28]
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	str r4, [r5, #60]
	mov r1, #15
	ldrsb r1, [r6, r1]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #2
	strh r0, [r6, #0]
	mov r0, #10
	strb r0, [r5, #3]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r5, #48]
	ldr r1, [r5, #56]
	mov r0, #1
	strh r0, [r1, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
