	thumb_func_start sub_08042C8C
sub_08042C8C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	bl sub_08053034
	add r7, r0, #0
	cmp r7, #0
	bne _08042CA0
	mov r0, #0
	b _08042DA2
_08042CA0:
	add r0, r7, #0
	bl sub_08052FE0
	mov r0, #15
	strb r0, [r7, #0]
	mov r0, #2
	mov r8, r0
	mov r1, r8
	strb r1, [r7, #1]
	mov r2, #0
	strb r2, [r7, #2]
	ldr r0, _08042D48
	str r0, [r7, #60]
	bl sub_08052684
	str r0, [r7, #56]
	add r6, r0, #0
	bl sub_08034460
	str r0, [r7, #52]
	mov r0, #47
	bl sub_080343D0
	add r4, r0, #0
	ldr r0, [r7, #52]
	add r1, r4, #0
	bl sub_08034CF0
	ldr r0, [r7, #52]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	bl sub_08034460
	str r0, [r6, #44]
	add r1, r4, #0
	bl sub_08034CF0
	ldr r0, [r6, #44]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	bl sub_08034460
	str r0, [r6, #48]
	add r1, r4, #0
	bl sub_08034CF0
	ldr r0, [r6, #48]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	mov r0, #214
	lsl r0, r0, #8
	str r0, [r7, #72]
	mov r5, #4
	str r5, [r7, #76]
	mov r0, #24
	bl sub_080343D0
	str r0, [r7, #80]
	mov r0, #0
	str r0, [r7, #68]
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r7, #48]
	mov r1, #0
	str r1, [r6, #32]
	ldr r0, _08042D4C
	str r0, [r6, #40]
	mov r4, #1
	str r4, [r6, #52]
	bl sub_08056944
	cmp r0, #0
	bne _08042D50
	str r0, [r6, #36]
	b _08042D6C
	.align 2, 0
_08042D48:
	.4byte sub_08042B5C
_08042D4C:
	.4byte 0xA14
_08042D50:
	str r4, [r6, #36]
	ldr r0, [r6, #52]
	mov r2, r8
	orr r0, r2
	str r0, [r6, #52]
	bl sub_08056DC8
	bl sub_080544B8
	cmp r0, #1
	bne _08042D6C
	ldr r0, [r6, #52]
	orr r0, r5
	str r0, [r6, #52]
_08042D6C:
	mov r0, #0
	strh r0, [r6, #0]
	mov r1, #0
	ldr r3, _08042DAC
	ldr r2, [r6, #52]
	mov r4, #1
_08042D78:
	add r0, r2, #0
	asr r0, r1
	and r0, r4
	cmp r0, #0
	beq _08042D88
	ldrh r0, [r6, #0]
	add r0, #1
	strh r0, [r6, #0]
_08042D88:
	add r1, #1
	cmp r1, #2
	ble _08042D78
	mov r1, #172
	lsl r1, r1, #1
	add r0, r3, r1
	mov r1, #0
	str r1, [r0, #0]
	mov r2, #176
	lsl r2, r2, #1
	add r0, r3, r2
	str r1, [r0, #0]
	add r0, r7, #0
_08042DA2:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08042DAC:
	.4byte gUnk_03003670
