	thumb_func_start EntityA3_State2
EntityA3_State2:
	push {r4, lr}
	add r4, r0, #0
	ldr r3, [r1, #8]
	ldr r2, [r4, #4]
	ldr r0, [r3, #4]
	sub r2, r2, r0
	asr r2, r2, #8
	ldr r0, [r4, #12]
	ldr r1, [r3, #12]
	sub r0, r0, r1
	asr r0, r0, #8
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, #255
	bgt _0800BB8A
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	b _0800BBBA
_0800BB8A:
	add r0, r4, #4
	add r1, r3, #4
	bl sub_08006C50
	ldr r3, _0800BBC0
	add r1, r0, #0
	add r1, #64
	mov r2, #255
	and r1, r2
	lsl r1, r1, #1
	add r1, r1, r3
	ldrh r1, [r1, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r1, r1, #1
	str r1, [r4, #16]
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r4, #24]
_0800BBBA:
	pop {r4}
	pop {r0}
	bx r0
_0800BBC0:
	.4byte gUnk_0806A82C
