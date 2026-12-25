	thumb_func_start sub_0803D548
sub_0803D548:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r5, r0, #0
	add r7, r1, #0
	add r6, r2, #0
	add r1, r3, #0
	bl sub_0803C834
	add r4, r0, #0
	cmp r4, #0
	bne _0803D568
	mov r0, #0
	b _0803D668
_0803D568:
	ldr r0, [r5, #56]
	mov r8, r0
	mov r2, r8
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	mov r0, #0
	mov r9, r0
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0803D586
	neg r0, r1
	strb r0, [r2, #0]
_0803D586:
	mov r0, #6
	strb r0, [r4, #2]
	mov r0, r9
	strb r0, [r4, #3]
	ldr r0, _0803D610
	str r0, [r4, #60]
	add r2, r4, #4
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0803C738
	ldr r2, _0803D614
	add r3, r4, #0
	add r3, #47
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	ldr r1, [r7, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #4
	add r1, r1, r0
	ldr r0, _0803D618
	and r1, r0
	str r1, [r4, #8]
	strb r6, [r3, #0]
	ldr r2, _0803D61C
	lsl r1, r6, #1
	add r1, r1, r6
	lsl r1, r1, #2
	add r0, r1, r2
	ldr r0, [r0, #0]
	str r0, [r4, #16]
	add r0, r2, #4
	add r0, r1, r0
	ldr r0, [r0, #0]
	str r0, [r4, #20]
	add r2, #8
	add r1, r1, r2
	ldr r0, [r1, #0]
	str r0, [r4, #24]
	mov r0, r9
	str r0, [r4, #68]
	mov r0, #49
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
	bne _0803D620
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	b _0803D62A
	.align 2, 0
_0803D610:
	.4byte sub_0803D4EC
_0803D614:
	.4byte gUnk_08069558
_0803D618:
	.4byte 0xFFFFFF00
_0803D61C:
	.4byte gUnk_080694F8
_0803D620:
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
_0803D62A:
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
	ldr r0, [r4, #52]
	bl sub_080345E4
	add r0, r4, #0
	mov r1, #2
	mov r2, #2
	bl sub_080410D0
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #18
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
_0803D668:
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
