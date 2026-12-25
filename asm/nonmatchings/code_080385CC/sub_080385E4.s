	thumb_func_start sub_080385E4
sub_080385E4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r6, r0, #0
	add r7, r1, #0
	mov r8, r2
	mov r9, r3
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _080386A2
	bl sub_08034460
	add r5, r0, #0
	cmp r5, #0
	beq _080386A2
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #6
	strb r0, [r4, #1]
	ldr r0, _080386B0
	str r0, [r4, #60]
	str r5, [r4, #52]
	strb r1, [r4, #2]
	ldr r0, [sp, #28]
	str r0, [r4, #80]
	mov r0, #29
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r6, #0]
	str r0, [r4, #4]
	ldr r0, [r6, #4]
	str r0, [r4, #8]
	ldr r0, [r6, #8]
	str r0, [r4, #12]
	lsl r0, r7, #8
	str r0, [r4, #28]
	mov r1, r8
	lsl r0, r1, #8
	str r0, [r4, #32]
	mov r1, r9
	lsl r0, r1, #8
	str r0, [r4, #36]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, _080386B4
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	add r0, r4, #0
	bl sub_0803F3EC
	add r0, r4, #0
	bl sub_080409FC
	mov r0, #169
	lsl r0, r0, #2
	bl sub_0804EE18
	ldr r0, [r4, #48]
	ldr r1, _080386B8
	orr r0, r1
	str r0, [r4, #48]
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	mov r1, #128
	lsl r1, r1, #6
	orr r0, r1
	str r0, [r2, #44]
	add r0, r4, #0
	bl sub_0803F398
_080386A2:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080386B0:
	.4byte sub_08038424
_080386B4:
	.4byte gUnk_03003670
_080386B8:
	.4byte 0x80000081
