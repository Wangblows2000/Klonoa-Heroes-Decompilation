	thumb_func_start Entity37_State5
Entity37_State5:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, [r6, #8]
	ldrb r0, [r1, #0]
	cmp r0, #5
	bne _08014C52
	ldrb r0, [r1, #1]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08014C52
	ldr r4, [r1, #48]
	mov r7, #1
	and r4, r7
	cmp r4, #0
	bne _08014C52
	add r0, r5, #0
	bl sub_08014928
	cmp r0, #0
	beq _08014C28
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	mov r0, #6
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	b _08014C60
_08014C28:
	add r0, r5, #4
	ldr r1, [r6, #8]
	add r1, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_08024460
	cmp r0, #0
	beq _08014C44
	strb r7, [r5, #2]
	b _08014C60
_08014C44:
	ldrh r1, [r6, #2]
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08014C60
	mov r0, #1
	b _08014C5E
_08014C52:
	ldrh r0, [r6, #2]
	mov r1, #65
	neg r1, r1
	and r1, r0
	strh r1, [r6, #2]
	mov r0, #1
_08014C5E:
	strb r0, [r5, #2]
_08014C60:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
