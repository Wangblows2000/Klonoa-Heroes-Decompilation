	thumb_func_start Entity3C_State16
Entity3C_State16:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801EB4C
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
	mov r0, #1
	strb r0, [r4, #5]
	mov r0, #30
	strh r0, [r4, #0]
	mov r0, #17
	strb r0, [r5, #2]
_0801EB4C:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801EB68
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
_0801EB68:
	add r0, r5, #0
	add r0, #28
	ldr r1, [r5, #56]
	add r1, #52
	mov r2, #4
	ldrsb r2, [r4, r2]
	mov r3, #5
	ldrsb r3, [r4, r3]
	bl sub_0801F4C0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0801EB92
	mov r0, #0
	strh r0, [r4, #0]
	strb r0, [r4, #6]
	mov r0, #17
	strb r0, [r5, #2]
_0801EB92:
	pop {r4, r5}
	pop {r0}
	bx r0
