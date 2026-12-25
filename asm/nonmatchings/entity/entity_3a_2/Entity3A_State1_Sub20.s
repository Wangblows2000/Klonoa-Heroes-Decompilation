	thumb_func_start Entity3A_State1_Sub20
Entity3A_State1_Sub20:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r6, #0
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801A356
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #8
	bl sub_080347BC
	mov r0, #4
	strh r0, [r5, #0]
	str r6, [r4, #24]
	str r6, [r4, #20]
	str r6, [r4, #16]
	mov r0, #21
	strb r0, [r4, #3]
	b _0801A3BC
_0801A356:
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801A36C
	ldr r0, [r4, #16]
	neg r0, r0
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	neg r0, r0
	str r0, [r4, #24]
_0801A36C:
	add r0, r4, #0
	bl sub_08006718
	add r1, r0, #0
	ldr r5, _0801A3C4
	add r0, #64
	mov r3, #255
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	cmp r0, #0
	bge _0801A38C
	add r0, #7
_0801A38C:
	asr r2, r0, #3
	and r1, r3
	lsl r0, r1, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	cmp r0, #0
	bge _0801A3A0
	add r0, #7
_0801A3A0:
	asr r1, r0, #3
	ldr r0, [r4, #16]
	add r0, r0, r2
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #1
	mov r2, #24
	bl sub_08007840
_0801A3BC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801A3C4:
	.4byte gUnk_0806A82C
