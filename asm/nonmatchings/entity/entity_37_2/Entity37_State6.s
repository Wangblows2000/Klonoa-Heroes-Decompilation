	thumb_func_start Entity37_State6
Entity37_State6:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	add r7, r1, #0
	ldr r0, [r6, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08014D1E
	ldr r4, [r7, #8]
	ldrb r0, [r4, #0]
	cmp r0, #5
	bne _08014D1A
	ldrb r0, [r4, #1]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08014D1A
	ldr r0, [r4, #48]
	mov r1, #1
	mov r8, r1
	add r5, r0, #0
	and r5, r1
	cmp r5, #0
	bne _08014D1A
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r6, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	mov r1, #60
	bl __divsi3
	str r0, [r4, #16]
	str r5, [r4, #28]
	ldr r1, [r4, #8]
	mov r0, #128
	lsl r0, r0, #7
	sub r0, r0, r1
	cmp r0, #0
	bge _08014CC0
	add r0, #15
_08014CC0:
	asr r0, r0, #4
	str r0, [r4, #20]
	mov r0, #34
	neg r0, r0
	str r0, [r4, #32]
	ldr r0, [r6, #12]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	mov r1, #60
	bl __divsi3
	str r0, [r4, #24]
	str r5, [r4, #36]
	mov r0, #3
	str r0, [r4, #68]
	bl sub_08054DF8
	ldr r2, [r7, #8]
	mov r1, #63
	and r1, r0
	mov r0, #210
	lsl r0, r0, #1
	add r1, r1, r0
	str r1, [r2, #72]
	mov r1, r8
	str r1, [r2, #76]
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldrh r1, [r7, #2]
	mov r0, #128
	orr r0, r1
	strh r0, [r7, #2]
	add r0, r6, #0
	mov r1, #194
	bl sub_08024B10
	mov r0, #7
	b _08014D1C
_08014D1A:
	mov r0, #1
_08014D1C:
	strb r0, [r6, #2]
_08014D1E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
