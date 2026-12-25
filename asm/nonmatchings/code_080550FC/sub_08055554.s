	thumb_func_start sub_08055554
sub_08055554:
	push {r4, r5, r6, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r3, #0
	cmp r4, #6
	bhi _08055596
	lsl r0, r4, #2
	ldr r1, _0805556C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0805556C:
	.4byte _08055570
_08055570:
	.4byte _0805558C
	.4byte _08055590
	.4byte _08055594
	.4byte _0805558C
	.4byte _0805558C
	.4byte _08055590
	.4byte _08055594
_0805558C:
	mov r3, #10
	b _08055596
_08055590:
	mov r3, #5
	b _08055596
_08055594:
	mov r3, #3
_08055596:
	ldr r5, _080555C8
	ldr r1, _080555CC
	add r0, r5, r1
	add r2, r4, r0
	mov r1, #0
	ldrsb r1, [r2, r1]
	ldr r6, _080555D0
	add r0, r5, r6
	add r0, r4, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r1, r0
	cmp r1, r3
	bge _080555D8
	ldrb r0, [r2, #0]
	add r0, #1
	strb r0, [r2, #0]
	ldr r0, _080555D4
	add r1, r5, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	mov r0, #1
	b _080555DA
_080555C8:
	.4byte gUnk_030069D0
_080555CC:
	.4byte 0x392
_080555D0:
	.4byte 0x39A
_080555D4:
	.4byte 0x3A2
_080555D8:
	mov r0, #0
_080555DA:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
