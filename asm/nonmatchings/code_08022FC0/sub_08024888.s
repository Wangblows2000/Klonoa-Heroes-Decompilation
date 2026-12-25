	thumb_func_start sub_08024888
sub_08024888:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r1, #0
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	beq _080248AA
	add r0, r5, #0
	bl sub_08052FE0
	bl sub_08034460
	add r4, r0, #0
	str r4, [r5, #52]
	cmp r4, #0
	bne _080248AE
_080248AA:
	mov r0, #0
	b _0802492C
_080248AE:
	mov r0, #3
	strb r0, [r5, #0]
	strb r6, [r5, #1]
	ldr r0, _080248E0
	str r0, [r5, #60]
	ldr r0, _080248E4
	str r0, [r5, #64]
	ldrb r0, [r5, #1]
	bl sub_08027CC0
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	ldrb r2, [r5, #1]
	add r0, r4, #0
	bl sub_08034BF8
	cmp r7, #0
	beq _080248E8
	ldr r0, [r5, #52]
	add r1, r7, #0
	bl sub_08034CB0
	b _080248FC
	.align 2, 0
_080248E0:
	.4byte sub_08024A98
_080248E4:
	.4byte sub_08024D80
_080248E8:
	ldr r4, [r5, #52]
	ldrb r0, [r5, #1]
	bl sub_08027CA8
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r4, #0
	bl sub_08034CB0
_080248FC:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r5, #52]
	bl sub_080346BC
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r5, #48]
	add r0, r5, #0
_0802492C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
