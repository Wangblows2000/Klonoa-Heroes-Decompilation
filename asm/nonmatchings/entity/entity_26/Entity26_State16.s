	thumb_func_start Entity26_State16
Entity26_State16:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	ldr r0, [r7, #68]
	sub r0, #1
	str r0, [r7, #68]
	cmp r0, #0
	bgt _0800D57E
	add r2, r7, #0
	add r2, #47
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r2, #0]
	ldr r1, [r7, #80]
	cmp r1, #63
	ble _0800D576
	mov r0, #4
	b _0800D57C
_0800D576:
	asr r1, r1, #2
	mov r0, #20
	sub r0, r0, r1
_0800D57C:
	str r0, [r7, #68]
_0800D57E:
	ldr r0, [r7, #80]
	sub r0, #1
	str r0, [r7, #80]
	cmp r0, #0
	bgt _0800D5A8
	ldr r0, [r7, #52]
	add r4, r7, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #5
	bl sub_080347BC
	mov r0, #1
	strb r0, [r7, #2]
	ldr r0, [r7, #76]
	mov r1, #33
	neg r1, r1
	and r0, r1
	str r0, [r7, #76]
	b _0800D5E4
_0800D5A8:
	ldr r0, [r7, #72]
	add r6, r7, #0
	add r6, #28
	add r1, r6, #0
	mov r2, #8
	mov r3, #2
	bl sub_08027B50
	mov r0, #180
	bl sub_08024E28
	add r5, r0, #0
	ldr r0, [r7, #28]
	ldr r4, [r7, #80]
	mul r0, r4
	add r1, r5, #0
	bl __divsi3
	str r0, [r7, #28]
	ldr r0, [r7, #36]
	mul r0, r4
	add r1, r5, #0
	bl __divsi3
	str r0, [r7, #36]
	add r0, r6, #0
	bl sub_08024DE0
	add r4, r7, #0
	add r4, #47
_0800D5E4:
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #3
	bl sub_080347BC
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
