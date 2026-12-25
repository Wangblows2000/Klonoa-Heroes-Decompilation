	thumb_func_start sub_0800E470
sub_0800E470:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #24
	add r5, r0, #0
	add r6, r1, #0
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r8, r2
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r9, r3
	mov r0, #80
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0800E49C
	mov r0, #0
	b _0800E56A
_0800E49C:
	ldr r0, _0800E578
	str r0, [r4, #60]
	ldr r0, _0800E57C
	str r0, [r4, #64]
	ldr r0, [r4, #52]
	mov r1, #80
	bl sub_08034CB0
	ldr r0, [r4, #52]
	add r7, r4, #0
	add r7, #47
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_080346A0
	add r0, r4, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #48]
	ldr r1, _0800E580
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	ldr r3, _0800E584
	add r0, r6, #0
	add r0, #64
	mov r2, #255
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r1, r1, #1
	str r1, [r4, #16]
	mov r5, #0
	str r5, [r4, #20]
	and r6, r2
	lsl r0, r6, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r3, r0, #1
	str r3, [r4, #24]
	ldr r0, _0800E588
	ldr r2, [r0, #0]
	add r0, r1, #0
	mul r0, r2
	cmp r0, #0
	bge _0800E522
	add r0, #255
_0800E522:
	asr r0, r0, #8
	str r0, [r4, #16]
	add r0, r3, #0
	mul r0, r2
	cmp r0, #0
	bge _0800E530
	add r0, #255
_0800E530:
	asr r0, r0, #8
	str r0, [r4, #24]
	mov r0, #160
	lsl r0, r0, #7
	add r1, r2, #0
	bl __divsi3
	str r0, [r4, #68]
	str r5, [sp, #8]
	str r5, [sp, #4]
	str r5, [sp, #0]
	add r1, r4, #0
	add r1, #16
	add r2, sp, #12
	mov r0, sp
	bl sub_08053200
	strb r0, [r7, #0]
	ldr r0, [r4, #56]
	mov r1, r8
	strh r1, [r0, #22]
	strh r1, [r0, #20]
	mov r1, r9
	strh r1, [r0, #26]
	ldr r0, [r4, #48]
	ldr r1, [sp, #52]
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
_0800E56A:
	add sp, #24
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0800E578:
	.4byte sub_08024A98
_0800E57C:
	.4byte sub_08024D80
_0800E580:
	.4byte 0xFF7FFFFF
_0800E584:
	.4byte gUnk_0806A82C
_0800E588:
	.4byte gUnk_03003080
