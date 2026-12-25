	thumb_func_start Entity57_State1_Sub3
Entity57_State1_Sub3:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r3, r1, #0
	ldr r0, [r3, #4]
	add r1, r0, #0
	add r1, #47
	ldrb r1, [r1, #0]
	add r2, r7, #0
	add r2, #47
	strb r1, [r2, #0]
	add r0, #73
	ldrb r6, [r0, #0]
	ldrb r0, [r7, #1]
	cmp r0, #87
	beq _0801257E
	cmp r0, #155
	bne _08012582
_0801257E:
	add r6, #64
	b _08012584
_08012582:
	sub r6, #64
_08012584:
	ldr r1, [r3, #4]
	ldr r5, _080125DC
	add r0, r6, #0
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #5
	ldr r2, [r1, #4]
	add r2, r2, r0
	ldr r3, [r1, #8]
	and r6, r4
	lsl r0, r6, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #5
	ldr r1, [r1, #12]
	add r1, r1, r0
	ldr r0, [r7, #56]
	str r2, [r0, #52]
	str r3, [r0, #56]
	str r1, [r0, #60]
	ldr r0, [r7, #4]
	sub r2, r2, r0
	asr r2, r2, #3
	str r2, [r7, #16]
	ldr r0, [r7, #8]
	sub r3, r3, r0
	asr r3, r3, #3
	str r3, [r7, #20]
	ldr r0, [r7, #12]
	sub r1, r1, r0
	asr r1, r1, #3
	str r1, [r7, #24]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080125DC:
	.4byte gUnk_0806A82C
