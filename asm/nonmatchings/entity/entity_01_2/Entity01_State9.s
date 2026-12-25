	thumb_func_start Entity01_State9
Entity01_State9:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, #4
	ldrsb r0, [r4, r0]
	cmp r1, r0
	bne _0801948A
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08019480
	ldrb r0, [r5, #1]
	add r1, r0, #0
	cmp r1, #2
	beq _0801943C
	cmp r1, #64
	beq _0801943C
	cmp r1, #164
	bne _08019454
_0801943C:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #12
	strb r0, [r5, #2]
	b _080194A8
_08019454:
	sub r0, #9
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08019472
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	ldr r2, [r4, #8]
	ldrb r2, [r2, #2]
	bl sub_080347BC
	mov r0, #11
	strb r0, [r5, #2]
	b _080194A8
_08019472:
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	ldr r2, [r4, #8]
	ldrb r2, [r2, #2]
	bl sub_080347BC
_08019480:
	mov r0, #4
	strh r0, [r4, #0]
	mov r0, #10
	strb r0, [r5, #2]
	b _080194A8
_0801948A:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080194A8
	mov r0, #16
	strh r0, [r4, #0]
	mov r0, #4
	ldrsb r0, [r4, r0]
	mov r1, #0
	ldrsb r1, [r6, r1]
	bl sub_08006784
	strb r0, [r6, #0]
_080194A8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
