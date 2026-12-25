	thumb_func_start sub_0801D504
sub_0801D504:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	mov r0, #150
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0801D51C
	mov r0, #0
	b _0801D592
_0801D51C:
	mov r0, #128
	lsl r0, r0, #2
	cmp r5, r0
	bne _0801D52C
	ldr r0, _0801D528
	b _0801D52E
_0801D528:
	.4byte sub_0801D3E4
_0801D52C:
	ldr r0, _0801D598
_0801D52E:
	str r0, [r4, #60]
	ldr r0, _0801D59C
	str r0, [r4, #64]
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r4, #52]
	mov r1, #34
	bl sub_08034898
	add r0, r4, #0
	mov r1, #48
	mov r2, #48
	bl sub_080410D0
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
	ldr r0, [r6, #0]
	str r0, [r4, #4]
	ldr r0, [r6, #4]
	str r0, [r4, #8]
	ldr r0, [r6, #8]
	str r0, [r4, #12]
	bl sub_08025044
	cmp r0, #0
	beq _0801D590
	add r0, r4, #0
	mov r1, #150
	bl sub_08024164
_0801D590:
	add r0, r4, #0
_0801D592:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_0801D598:
	.4byte sub_0801D474
_0801D59C:
	.4byte sub_08024D80
