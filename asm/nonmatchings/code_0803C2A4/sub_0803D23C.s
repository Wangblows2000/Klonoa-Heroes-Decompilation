	thumb_func_start sub_0803D23C
sub_0803D23C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r7, r0, #0
	mov r9, r1
	mov r8, r2
	add r1, r3, #0
	bl sub_0803C834
	add r4, r0, #0
	cmp r4, #0
	bne _0803D25C
	mov r0, #0
	b _0803D368
_0803D25C:
	ldr r6, [r7, #56]
	add r1, r6, #0
	add r1, #38
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	ldr r0, [r7, #72]
	mov r1, #3
	bl __modsi3
	cmp r0, #0
	bne _0803D278
	mov r0, #1
	b _0803D27A
_0803D278:
	mov r0, #0
_0803D27A:
	str r0, [r4, #76]
	add r5, r6, #0
	add r5, #38
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #1
	bne _0803D28E
	mov r0, #67
	bl m4aSongNumStart
_0803D28E:
	ldrb r1, [r5, #0]
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #20
	bne _0803D29C
	neg r0, r1
	strb r0, [r5, #0]
_0803D29C:
	mov r1, #0
	mov r0, #5
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	ldr r0, [r4, #52]
	bl sub_080346BC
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
	bne _0803D2D2
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #3
	bl sub_080347BC
	b _0803D2DC
_0803D2D2:
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
_0803D2DC:
	add r0, r6, #0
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
	add r2, r4, #4
	add r0, r4, #0
	add r1, r7, #0
	bl sub_0803C738
	add r5, r4, #0
	add r5, #47
	mov r3, #0
	mov r0, r8
	strb r0, [r5, #0]
	str r3, [r4, #68]
	ldr r0, _0803D378
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	lsr r0, r0, #1
	mov r1, #255
	and r0, r1
	str r0, [r4, #72]
	ldr r1, [r4, #56]
	ldr r0, [r4, #4]
	str r0, [r1, #32]
	ldr r0, [r4, #12]
	str r0, [r1, #36]
	ldr r2, _0803D37C
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	mov r2, r9
	ldr r1, [r2, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #4
	add r1, r1, r0
	ldr r0, _0803D380
	and r1, r0
	str r1, [r4, #8]
	str r3, [r4, #16]
	add r0, #154
	str r0, [r4, #20]
	str r3, [r4, #24]
	add r0, r4, #0
	mov r1, #2
	mov r2, #2
	bl sub_080410D0
	add r0, r4, #0
_0803D368:
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803D378:
	.4byte gUnk_03003670
_0803D37C:
	.4byte gUnk_08069558
_0803D380:
	.4byte 0xFFFFFF00
