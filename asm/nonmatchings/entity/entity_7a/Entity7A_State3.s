	thumb_func_start Entity7A_State3
Entity7A_State3:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_08006718
	ldr r5, _0801CA50
	add r1, r0, #0
	add r1, #64
	mov r3, #255
	and r1, r3
	lsl r1, r1, #1
	add r1, r1, r5
	ldrh r2, [r1, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	lsl r1, r2, #1
	add r1, r1, r2
	str r1, [r4, #16]
	mov r1, #0
	str r1, [r4, #20]
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	str r0, [r4, #24]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	mov r0, #247
	bl sub_08065D44
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801CA50:
	.4byte gUnk_0806A82C
