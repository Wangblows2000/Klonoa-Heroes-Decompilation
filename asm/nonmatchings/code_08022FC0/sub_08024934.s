	thumb_func_start sub_08024934
sub_08024934:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08024954
	add r0, r4, #0
	bl sub_08052FE0
	bl sub_08034460
	str r0, [r4, #52]
	cmp r0, #0
	bne _08024958
_08024954:
	mov r0, #0
	b _080249C0
_08024958:
	mov r0, #3
	strb r0, [r4, #0]
	strb r6, [r4, #1]
	ldr r0, _08024970
	str r0, [r4, #60]
	ldr r0, _08024974
	str r0, [r4, #64]
	cmp r5, #0
	beq _08024978
	add r0, r5, #0
	b _08024984
	.align 2, 0
_08024970:
	.4byte sub_08024A98
_08024974:
	.4byte sub_08024D80
_08024978:
	lsl r0, r6, #24
	lsr r0, r0, #24
	bl sub_08027CA8
	lsl r0, r0, #24
	lsr r0, r0, #24
_08024984:
	bl sub_080343E8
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
	bl sub_080346BC
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
_080249C0:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
