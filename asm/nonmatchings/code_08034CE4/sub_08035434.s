	thumb_func_start sub_08035434
sub_08035434:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r6, r0, #0
	str r2, [sp, #4]
	cmp r1, #0
	blt _0803544C
	mov r0, #0
	b _08035534
_0803544C:
	ldr r2, _08035544
	add r0, r2, #0
	add r7, r1, #0
	and r7, r0
	lsr r4, r1, #16
	mov r0, #255
	and r4, r0
	mov r0, #14
	ldrsb r0, [r6, r0]
	ldr r1, [sp, #4]
	cmp r0, r1
	beq _0803546A
	add r0, r6, #0
	bl sub_080347C8
_0803546A:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r2, #0
	mov r8, r2
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r1, r7, #16
	str r1, [sp, #12]
	lsl r4, r4, #16
	str r4, [sp, #16]
	cmp r8, r0
	bge _0803551A
	mov r2, #2
	add r2, sp
	mov r10, r2
	asr r4, r4, #16
	mov r9, r4
_0803549C:
	ldr r0, [r5, #12]
	ldr r4, [sp, #8]
	add r0, r4, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r0, #0
	blt _08035508
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r2, [sp, #12]
	asr r0, r2, #16
	add r0, r0, r1
	mov r4, r10
	strh r0, [r4, #0]
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r0, r9
	mov r1, sp
	strh r0, [r1, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080349F0
	ldrh r3, [r5, #2]
	mov r1, #255
	lsl r1, r1, #8
	add r0, r1, #0
	and r0, r3
	mov r1, sp
	ldrh r1, [r1, #0]
	orr r0, r1
	ldrh r2, [r5, #4]
	ldrh r1, [r4, #0]
	orr r1, r2
	ldrh r4, [r5, #6]
	add r2, r7, #0
	orr r2, r4
	mov r4, #15
	ldrsb r4, [r6, r4]
	lsl r4, r4, #12
	orr r2, r4
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #24
	asr r3, r3, #24
	add r3, r9
	mov r4, #24
	ldrsb r4, [r6, r4]
	add r3, r3, r4
	bl sub_08052978
_08035508:
	mov r2, #1
	add r8, r2
	add r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	blt _0803549C
_0803551A:
	add r0, r6, #0
	ldr r1, [sp, #4]
	bl sub_08034D20
	ldr r4, [sp, #12]
	lsr r0, r4, #16
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	ldr r1, [sp, #16]
	orr r1, r0
	str r1, [sp, #16]
	add r0, r1, #0
_08035534:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035544:
	.4byte 0x1FF
