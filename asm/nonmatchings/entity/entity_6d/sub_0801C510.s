	thumb_func_start sub_0801C510
sub_0801C510:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	mov r0, #109
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0801C52A
	mov r0, #0
	b _0801C5AA
_0801C52A:
	ldr r0, _0801C5B0
	str r0, [r4, #60]
	ldr r0, [r4, #52]
	mov r1, #109
	bl sub_08034CB0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #16
	mov r2, #32
	bl sub_080410D0
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	ldr r0, [r6, #0]
	str r0, [r4, #16]
	mov r0, #160
	lsl r0, r0, #8
	str r0, [r4, #20]
	ldr r0, [r6, #8]
	str r0, [r4, #24]
	str r7, [r4, #68]
	mov r0, #0
	str r0, [r4, #72]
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
	bl sub_08025044
	cmp r0, #0
	beq _0801C5A4
	add r0, r4, #0
	mov r1, #150
	bl sub_08024164
_0801C5A4:
	mov r0, #1
	strb r0, [r4, #2]
	add r0, r4, #0
_0801C5AA:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0801C5B0:
	.4byte sub_08024A98
