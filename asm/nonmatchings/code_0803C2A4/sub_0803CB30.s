	thumb_func_start sub_0803CB30
sub_0803CB30:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r5, r0, #0
	add r7, r1, #0
	add r6, r2, #0
	add r1, r3, #0
	bl sub_0803C834
	add r4, r0, #0
	cmp r4, #0
	bne _0803CB4E
	mov r0, #0
	b _0803CC54
_0803CB4E:
	ldr r0, [r5, #56]
	mov r8, r0
	mov r2, r8
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #2
	bne _0803CB68
	neg r0, r1
	strb r0, [r2, #0]
_0803CB68:
	mov r0, #3
	strb r0, [r4, #2]
	mov r0, #0
	strb r0, [r4, #3]
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_080346A0
	add r2, r4, #4
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0803C738
	ldr r2, _0803CC18
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	ldr r1, [r7, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #5
	add r1, r1, r0
	ldr r0, _0803CC1C
	and r1, r0
	str r1, [r4, #8]
	strb r6, [r5, #0]
	ldr r3, _0803CC20
	lsl r1, r6, #1
	add r1, r1, r6
	lsl r1, r1, #2
	add r0, r1, r3
	ldr r0, [r0, #0]
	lsr r2, r0, #31
	add r0, r0, r2
	asr r0, r0, #1
	str r0, [r4, #16]
	mov r2, #64
	str r2, [r4, #20]
	add r3, #8
	add r1, r1, r3
	ldr r0, [r1, #0]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #24]
	mov r0, #8
	neg r0, r0
	str r0, [r4, #32]
	str r2, [r4, #68]
	add r0, r4, #0
	mov r1, #2
	mov r2, #2
	bl sub_080410D0
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #18
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #48
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	add r0, r4, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803CC24
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #1
	bl sub_080347BC
	b _0803CC30
	.align 2, 0
_0803CC18:
	.4byte gUnk_08069558
_0803CC1C:
	.4byte 0xFFFFFF00
_0803CC20:
	.4byte gUnk_080694F8
_0803CC24:
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #0
	bl sub_080347BC
_0803CC30:
	mov r0, r8
	add r0, #39
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, sp
	bl sub_08059748
	mov r0, sp
	mov r1, #0
	bl sub_080595A4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r0, [r4, #52]
	bl sub_08034C18
	add r0, r4, #0
_0803CC54:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
