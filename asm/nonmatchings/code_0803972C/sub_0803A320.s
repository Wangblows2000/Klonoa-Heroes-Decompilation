	thumb_func_start sub_0803A320
sub_0803A320:
	push {r4, lr}
	add r2, r0, #0
	ldr r1, _0803A340
	add r4, r1, #0
	add r4, #204
	mov r0, #0
	ldrsb r0, [r4, r0]
	add r3, r1, #0
	cmp r0, #10
	bne _0803A344
	add r0, r3, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	b _0803A348
_0803A340:
	.4byte gUnk_03003670
_0803A344:
	mov r0, #0
	ldrsb r0, [r4, r0]
_0803A348:
	sub r0, #1
	cmp r0, #16
	bhi _0803A3A0
	lsl r0, r0, #2
	ldr r1, _0803A358
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803A358:
	.4byte _0803A35C
_0803A35C:
	.4byte _0803A3A0
	.4byte _0803A3B4
	.4byte _0803A3F2
	.4byte _0803A406
	.4byte _0803A41A
	.4byte _0803A46A
	.4byte _0803A47E
	.4byte _0803A3A0
	.4byte _0803A3A0
	.4byte _0803A3A0
	.4byte _0803A3A0
	.4byte _0803A3D8
	.4byte _0803A3F2
	.4byte _0803A406
	.4byte _0803A442
	.4byte _0803A46A
	.4byte _0803A47E
_0803A3A0:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	b _0803A490
_0803A3B4:
	add r0, r3, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #10
	beq _0803A3D8
	add r0, r3, #0
	add r0, #205
	ldrb r0, [r0, #0]
	sub r0, #3
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r1, r2, #0
	add r1, #47
	cmp r0, #1
	bhi _0803A3E2
	b _0803A3DC
_0803A3D8:
	add r1, r2, #0
	add r1, #47
_0803A3DC:
	ldrb r0, [r1, #0]
	add r0, #2
	strb r0, [r1, #0]
_0803A3E2:
	ldr r0, [r2, #52]
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	b _0803A490
_0803A3F2:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	b _0803A490
_0803A406:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	b _0803A490
_0803A41A:
	add r0, r3, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0803A42E
	add r1, r2, #0
	add r1, #47
	b _0803A454
_0803A42E:
	add r0, r3, #0
	add r0, #205
	ldrb r1, [r0, #0]
	mov r0, #1
	and r0, r1
	add r1, r2, #0
	add r1, #47
	cmp r0, #0
	bne _0803A45A
	b _0803A454
_0803A442:
	add r0, r3, #0
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r2, #0
	add r1, #47
	cmp r0, #2
	ble _0803A45A
_0803A454:
	ldrb r0, [r1, #0]
	add r0, #2
	strb r0, [r1, #0]
_0803A45A:
	ldr r0, [r2, #52]
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	b _0803A490
_0803A46A:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	b _0803A490
_0803A47E:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
_0803A490:
	pop {r4}
	pop {r0}
	bx r0
