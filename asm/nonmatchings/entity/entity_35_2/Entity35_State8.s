	thumb_func_start Entity35_State8
Entity35_State8:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801DF6A
	mov r0, #199
	bl sub_08065D44
_0801DF6A:
	ldr r0, [r4, #68]
	cmp r0, #120
	bne _0801DF9A
	ldr r0, [r4, #4]
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	ldr r0, [sp, #0]
	str r0, [r4, #4]
	ldr r0, [sp, #4]
	str r0, [r4, #8]
	ldr r0, [sp, #8]
	str r0, [r4, #12]
_0801DF9A:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _0801DFBE
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	mov r0, #9
	strb r0, [r4, #2]
	mov r0, #60
	str r0, [r4, #68]
_0801DFBE:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
