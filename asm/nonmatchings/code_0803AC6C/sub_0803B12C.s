	thumb_func_start sub_0803B12C
sub_0803B12C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	add r5, r1, #0
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	bne _0803B142
	b _0803B2C8
_0803B142:
	bl sub_08034460
	add r7, r0, #0
	cmp r7, #0
	bne _0803B14E
	b _0803B2C8
_0803B14E:
	add r0, r6, #0
	bl sub_08052FE0
	mov r0, #0
	mov r8, r0
	mov r0, #14
	strb r0, [r6, #0]
	mov r0, #4
	strb r0, [r6, #1]
	ldr r0, _0803B1C0
	str r0, [r6, #60]
	mov r1, r8
	strb r1, [r6, #2]
	strb r5, [r6, #3]
	str r7, [r6, #52]
	add r0, r6, #0
	mov r1, #40
	mov r2, #16
	bl sub_080410D0
	mov r1, #2
	ldrsh r0, [r4, r1]
	lsl r0, r0, #8
	str r0, [r6, #4]
	mov r1, #4
	ldrsh r0, [r4, r1]
	lsl r0, r0, #8
	str r0, [r6, #8]
	mov r1, #6
	ldrsh r0, [r4, r1]
	lsl r0, r0, #8
	str r0, [r6, #12]
	str r4, [r6, #80]
	add r4, r6, #0
	add r4, #47
	mov r0, r8
	strb r0, [r4, #0]
	mov r0, #42
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r6, #52]
	bl sub_08034CF0
	ldr r0, _0803B1C4
	add r0, #204
	ldrb r0, [r0, #0]
	sub r0, #3
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #14
	bhi _0803B208
	lsl r0, r0, #2
	ldr r1, _0803B1C8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803B1C0:
	.4byte sub_0803B114
_0803B1C4:
	.4byte gUnk_03003670
_0803B1C8:
	.4byte _0803B1CC
_0803B1CC:
	.4byte _0803B208
	.4byte _0803B216
	.4byte _0803B23C
	.4byte _0803B280
	.4byte _0803B2A4
	.4byte _0803B208
	.4byte _0803B208
	.4byte _0803B208
	.4byte _0803B208
	.4byte _0803B208
	.4byte _0803B208
	.4byte _0803B216
	.4byte _0803B25A
	.4byte _0803B280
	.4byte _0803B2A4
_0803B208:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #0
	bl sub_080347BC
	b _0803B2B0
_0803B216:
	ldr r0, _0803B238
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	bne _0803B228
	mov r0, #1
	strb r0, [r4, #0]
_0803B228:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #1
	bl sub_080347BC
	b _0803B2B0
	.align 2, 0
_0803B238:
	.4byte gUnk_03003670
_0803B23C:
	ldr r0, _0803B27C
	add r0, #205
	ldrb r1, [r0, #0]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0803B24E
	strb r2, [r4, #0]
_0803B24E:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
_0803B25A:
	ldr r0, _0803B27C
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	ble _0803B26C
	mov r0, #1
	strb r0, [r4, #0]
_0803B26C:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
	b _0803B2B0
	.align 2, 0
_0803B27C:
	.4byte gUnk_03003670
_0803B280:
	ldr r0, _0803B2A0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	ble _0803B292
	mov r0, #1
	strb r0, [r4, #0]
_0803B292:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #3
	bl sub_080347BC
	b _0803B2B0
_0803B2A0:
	.4byte gUnk_03003670
_0803B2A4:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #4
	bl sub_080347BC
_0803B2B0:
	ldr r0, [r6, #52]
	mov r1, #14
	bl sub_0803489C
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r6, #48]
	ldr r0, [r6, #52]
	bl sub_080345E4
_0803B2C8:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
