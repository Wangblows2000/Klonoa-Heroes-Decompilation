	thumb_func_start sub_08049778
sub_08049778:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	mov r10, r2
	bl sub_08053034
	add r7, r0, #0
	cmp r7, #0
	beq _08049852
	add r0, r7, #0
	bl sub_08052FE0
	bl sub_08034460
	add r2, r0, #0
	cmp r2, #0
	beq _0804984C
	str r2, [r7, #52]
	mov r0, #0
	mov r9, r0
	str r0, [r7, #56]
	mov r0, #1
	strb r0, [r7, #0]
	mov r0, #5
	strb r0, [r7, #1]
	ldr r0, _08049844
	str r0, [r7, #60]
	mov r0, #7
	strb r0, [r7, #2]
	mov r1, r9
	strb r1, [r7, #3]
	ldrb r1, [r6, #1]
	add r0, r2, #0
	bl sub_08034CE4
	ldr r0, [r7, #52]
	mov r2, #47
	add r2, r2, r7
	mov r8, r2
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r2, #18
	bl sub_080347BC
	bl sub_08054DF8
	add r5, r0, #0
	mov r4, #255
	and r5, r4
	bl sub_08054DF8
	mov r2, #15
	and r2, r0
	add r2, #16
	lsl r2, r2, #8
	ldr r3, _08049848
	and r4, r5
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r6, #4]
	add r0, r0, r1
	str r0, [r7, #4]
	ldr r0, [r6, #8]
	str r0, [r7, #8]
	lsl r4, r4, #1
	add r4, r4, r3
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r6, #12]
	add r0, r0, r1
	str r0, [r7, #12]
	mov r0, r9
	mov r2, r8
	strb r0, [r2, #0]
	add r0, r7, #0
	add r0, #45
	mov r1, r10
	strb r1, [r0, #0]
	mov r0, #160
	lsl r0, r0, #1
	str r0, [r7, #68]
	add r0, r7, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	add r0, r7, #0
	b _08049854
	.align 2, 0
_08049844:
	.4byte sub_0804970C
_08049848:
	.4byte gUnk_0806A82C
_0804984C:
	mov r0, #0
	bl sub_080344B0
_08049852:
	mov r0, #0
_08049854:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
