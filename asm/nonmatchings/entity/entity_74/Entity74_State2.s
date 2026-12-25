	thumb_func_start Entity74_State2
Entity74_State2:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800AD7E
	add r0, r4, #0
	bl sub_080066B8
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	add r0, r4, #0
	bl sub_08006718
	add r5, r0, #0
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800AD3E
	add r0, r1, #7
_0800AD3E:
	asr r0, r0, #3
	lsl r0, r0, #3
	sub r0, r1, r0
	add r0, r5, r0
	sub r1, r0, #4
	ldr r3, _0800AD84
	add r0, #60
	mov r2, #255
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	str r0, [r4, #16]
	and r1, r2
	lsl r1, r1, #1
	add r1, r1, r3
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	str r0, [r4, #24]
	ldrh r0, [r6, #2]
	mov r2, #128
	lsl r2, r2, #3
	add r1, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #3
	strb r0, [r4, #2]
_0800AD7E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0800AD84:
	.4byte gUnk_0806A82C
