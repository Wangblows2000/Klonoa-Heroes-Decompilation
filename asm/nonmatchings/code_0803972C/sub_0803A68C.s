	thumb_func_start sub_0803A68C
sub_0803A68C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r5, r0, #0
	mov r8, r1
	ldr r0, _0803A6FC
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r6, [r0, #0]
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _0803A6AE
	b _0803A7D2
_0803A6AE:
	bl sub_08034460
	add r7, r0, #0
	cmp r7, #0
	bne _0803A6BA
	b _0803A7D2
_0803A6BA:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r4, #1]
	ldr r0, _0803A700
	str r0, [r4, #60]
	strb r1, [r4, #2]
	mov r0, #255
	strb r0, [r4, #3]
	str r7, [r4, #52]
	add r0, r4, #0
	bl sub_0803A498
	str r0, [r4, #56]
	add r0, r5, #0
	mov r1, #8
	bl sub_080511E0
	cmp r0, #0
	beq _0803A704
	ldr r0, [r6, #4]
	str r0, [r4, #4]
	ldr r0, [r6, #8]
	mov r3, #128
	lsl r3, r3, #6
	add r0, r0, r3
	str r0, [r4, #8]
	ldr r0, [r6, #12]
	b _0803A70E
_0803A6FC:
	.4byte gUnk_03003670
_0803A700:
	.4byte sub_0803A2F4
_0803A704:
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
_0803A70E:
	str r0, [r4, #12]
	bl sub_08054DF8
	mov r1, #255
	ldr r2, _0803A7E0
	and r0, r1
	add r1, r0, #0
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	asr r1, r1, #4
	str r1, [r4, #16]
	mov r1, #128
	lsl r1, r1, #1
	str r1, [r4, #20]
	lsl r0, r0, #1
	add r0, r0, r2
	mov r1, #0
	ldrsh r0, [r0, r1]
	asr r0, r0, #4
	str r0, [r4, #24]
	mov r1, #0
	str r1, [r4, #28]
	mov r0, #16
	neg r0, r0
	str r0, [r4, #32]
	str r1, [r4, #36]
	mov r0, r8
	mov r1, sp
	bl sub_0804E2C8
	mov r0, sp
	ldrb r0, [r0, #0]
	mov r2, #15
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #4
	mov r0, sp
	ldrb r3, [r0, #1]
	add r0, r2, #0
	and r0, r3
	orr r1, r0
	str r1, [r4, #68]
	mov r0, sp
	ldrb r0, [r0, #2]
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #8
	mov r0, sp
	ldrb r3, [r0, #3]
	add r0, r2, #0
	and r0, r3
	lsl r0, r0, #4
	orr r1, r0
	mov r0, sp
	ldrb r0, [r0, #4]
	and r2, r0
	orr r1, r2
	str r1, [r4, #72]
	mov r0, #39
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
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	mov r0, #40
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #56]
	bl sub_08034CF0
	ldr r0, [r4, #56]
	mov r1, #0
	mov r2, #14
	bl sub_080347BC
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_0803A7D2:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803A7E0:
	.4byte gUnk_0806A82C
