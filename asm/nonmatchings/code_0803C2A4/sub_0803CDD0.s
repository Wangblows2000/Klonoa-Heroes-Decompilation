	thumb_func_start sub_0803CDD0
sub_0803CDD0:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r4, r0, #0
	add r6, r1, #0
	add r5, r2, #0
	add r1, r3, #0
	bl sub_0803C834
	add r7, r0, #0
	cmp r7, #0
	bne _0803CDF0
	mov r0, #0
	b _0803CF20
_0803CDF0:
	ldr r0, [r4, #56]
	mov r9, r0
	mov r2, r9
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #6
	bne _0803CE0A
	neg r0, r1
	strb r0, [r2, #0]
_0803CE0A:
	mov r0, #4
	strb r0, [r7, #2]
	mov r0, #0
	strb r0, [r7, #3]
	ldr r0, [r7, #52]
	mov r1, #1
	bl sub_080346A0
	add r2, r7, #4
	add r0, r7, #0
	add r1, r4, #0
	bl sub_0803C738
	ldr r2, _0803CEDC
	mov r1, #47
	add r1, r1, r7
	mov r8, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	ldr r1, [r6, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r2, #128
	lsl r2, r2, #5
	add r1, r1, r2
	ldr r0, _0803CEE0
	and r1, r0
	str r1, [r7, #8]
	mov r0, r8
	strb r5, [r0, #0]
	ldr r1, [sp, #36]
	add r0, r5, r1
	mov r1, #7
	and r0, r1
	ldr r5, _0803CEE4
	lsl r4, r0, #1
	add r4, r4, r0
	lsl r4, r4, #2
	add r0, r4, r5
	ldr r0, [r0, #0]
	mov r1, #3
	bl __divsi3
	add r6, r0, #0
	str r6, [r7, #16]
	add r0, r5, #4
	add r0, r4, r0
	ldr r0, [r0, #0]
	str r0, [r7, #20]
	add r5, #8
	add r4, r4, r5
	ldr r0, [r4, #0]
	mov r1, #3
	bl __divsi3
	add r4, r0, #0
	str r4, [r7, #24]
	ldr r2, [sp, #36]
	str r2, [r7, #76]
	add r0, r6, #0
	mov r1, #24
	bl __divsi3
	str r0, [r7, #28]
	add r0, r4, #0
	mov r1, #24
	bl __divsi3
	str r0, [r7, #36]
	mov r0, #10
	str r0, [r7, #68]
	add r0, r7, #0
	mov r1, #2
	mov r2, #2
	bl sub_080410D0
	mov r0, #49
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r7, #52]
	bl sub_08034CF0
	add r0, r7, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803CEE8
	ldr r0, [r7, #52]
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r2, #4
	bl sub_080347BC
	b _0803CEF6
	.align 2, 0
_0803CEDC:
	.4byte gUnk_08069558
_0803CEE0:
	.4byte 0xFFFFFF00
_0803CEE4:
	.4byte gUnk_080694F8
_0803CEE8:
	ldr r0, [r7, #52]
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r2, #2
	bl sub_080347BC
_0803CEF6:
	ldr r0, [r7, #52]
	bl sub_080345E4
	mov r0, r9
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
	ldr r0, [r7, #52]
	bl sub_08034C18
	add r0, r7, #0
_0803CF20:
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
