	thumb_func_start Entity3A_State3_Sub35
Entity3A_State3_Sub35:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801BD0A
	add r0, r4, #0
	bl sub_080242F4
	add r2, r0, #0
	ldr r6, _0801BD10
	add r0, #64
	mov r3, #255
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	str r0, [r4, #28]
	ldr r0, [r4, #20]
	neg r0, r0
	cmp r0, #0
	bge _0801BCD4
	add r0, #7
_0801BCD4:
	asr r0, r0, #3
	str r0, [r4, #32]
	and r2, r3
	lsl r0, r2, #1
	add r0, r0, r6
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	str r0, [r4, #36]
	mov r0, #36
	strb r0, [r4, #3]
	mov r0, #120
	strh r0, [r5, #0]
	ldr r1, [r5, #20]
	mov r0, #3
	str r0, [r1, #80]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #18
	bl sub_080347BC
_0801BD0A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801BD10:
	.4byte gUnk_0806A82C
