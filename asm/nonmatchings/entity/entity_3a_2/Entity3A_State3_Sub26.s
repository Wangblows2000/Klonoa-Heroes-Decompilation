	thumb_func_start Entity3A_State3_Sub26
Entity3A_State3_Sub26:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801B7AE
	ldr r0, [r4, #4]
	str r0, [sp, #0]
	mov r0, #160
	lsl r0, r0, #6
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	mov r0, sp
	add r1, r4, #0
	bl sub_0801CE2C
	ldrh r0, [r5, #6]
	sub r0, #1
	strh r0, [r5, #6]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801B7AE
	mov r0, #150
	lsl r0, r0, #2
	strh r0, [r5, #6]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #9
	bl sub_080347BC
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0801B7AE:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
