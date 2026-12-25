	thumb_func_start Entity3B_State5
Entity3B_State5:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #12
	add r5, r0, #0
	mov r8, r1
	ldr r0, [r5, #56]
	ldr r6, [r0, #32]
	mov r0, #60
	bl sub_08024E28
	add r4, r0, #0
	mov r1, #4
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	ldr r1, [r5, #4]
	sub r0, r0, r1
	add r1, r4, #0
	bl __divsi3
	str r0, [r5, #16]
	mov r2, #6
	ldrsh r0, [r6, r2]
	add r0, #2
	lsl r0, r0, #8
	ldr r1, [r5, #12]
	sub r0, r0, r1
	add r1, r4, #0
	bl __divsi3
	str r0, [r5, #24]
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	mov r0, #128
	lsl r0, r0, #7
	add r1, r4, #0
	bl __divsi3
	str r0, [r5, #20]
	neg r0, r0
	add r1, r4, #0
	bl __divsi3
	str r0, [r5, #32]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	mov r0, #4
	mov r1, r8
	strh r0, [r1, #0]
	ldrh r1, [r1, #2]
	mov r2, #128
	lsl r2, r2, #3
	add r0, r2, #0
	orr r0, r1
	mov r1, r8
	strh r0, [r1, #2]
	mov r0, #6
	strb r0, [r5, #2]
	mov r2, #4
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #3
	ldrsb r0, [r6, r0]
	lsl r0, r0, #8
	str r0, [sp, #4]
	mov r1, #6
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08000A88
	mov r2, r8
	str r0, [r2, #8]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r5, #48]
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
