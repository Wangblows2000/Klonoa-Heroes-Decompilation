	thumb_func_start sub_0801F234
sub_0801F234:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r5, r1, #0
	add r6, r2, #0
	mov r0, #85
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0801F252
	mov r0, #0
	b _0801F350
_0801F252:
	ldr r0, _0801F308
	str r0, [r4, #60]
	ldr r0, _0801F30C
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	add r5, r4, #0
	add r5, #47
	mov r7, #0
	strb r7, [r5, #0]
	mov r0, #225
	lsl r0, r0, #3
	str r0, [r4, #68]
	bl sub_08054DF8
	mov r1, #40
	bl __modsi3
	add r0, #80
	lsl r0, r0, #1
	mov r1, #250
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r4, #72]
	str r7, [r4, #76]
	mov r0, r8
	str r0, [r4, #80]
	bl sub_08054DF8
	mov r1, #150
	bl __modsi3
	add r2, r0, #0
	add r2, #200
	ldr r3, _0801F310
	add r0, r6, #0
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _0801F2CA
	add r0, #255
_0801F2CA:
	asr r0, r0, #8
	str r0, [r4, #16]
	str r7, [r4, #20]
	and r6, r1
	lsl r0, r6, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _0801F2E4
	add r0, #255
_0801F2E4:
	asr r0, r0, #8
	str r0, [r4, #24]
	bl sub_08054DF8
	mov r6, #1
	and r0, r6
	cmp r0, #0
	beq _0801F314
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #4
	bl sub_080347BC
	ldr r0, [r4, #56]
	add r0, #48
	strb r6, [r0, #0]
	b _0801F328
_0801F308:
	.4byte sub_08024A98
_0801F30C:
	.4byte sub_08024D80
_0801F310:
	.4byte gUnk_0806A82C
_0801F314:
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #56]
	add r0, #48
	mov r1, #2
	strb r1, [r0, #0]
_0801F328:
	ldr r5, [r4, #56]
	bl sub_08054DF8
	mov r1, #3
	and r1, r0
	cmp r1, #0
	bne _0801F33E
	ldrh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #17
	strh r0, [r5, #0]
_0801F33E:
	bl sub_08025044
	cmp r0, #0
	beq _0801F34E
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_0801F34E:
	add r0, r4, #0
_0801F350:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
