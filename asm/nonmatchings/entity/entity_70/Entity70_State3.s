	thumb_func_start Entity70_State3
Entity70_State3:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #0]
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bge _0800AA8C
	ldrh r1, [r4, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800AA90
	mov r0, #4
	strb r0, [r5, #2]
	b _0800AADE
_0800AA8C:
	sub r0, r1, #1
	strh r0, [r4, #0]
_0800AA90:
	ldr r3, _0800AAE4
	ldrh r0, [r4, #8]
	add r0, #64
	mov r2, #255
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #16
	asr r1, r0, #16
	lsr r0, r0, #31
	add r1, r1, r0
	asr r1, r1, #1
	ldr r0, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #16]
	ldrh r0, [r4, #8]
	and r2, r0
	lsl r2, r2, #1
	add r2, r2, r3
	ldrh r0, [r2, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #16
	asr r1, r0, #16
	lsr r0, r0, #31
	add r1, r1, r0
	asr r1, r1, #1
	ldr r0, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #24]
	add r0, r5, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #3
	bl sub_080077F4
_0800AADE:
	pop {r4, r5}
	pop {r0}
	bx r0
_0800AAE4:
	.4byte gUnk_0806A82C
