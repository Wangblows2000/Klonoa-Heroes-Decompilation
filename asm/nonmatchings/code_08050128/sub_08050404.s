	thumb_func_start sub_08050404
sub_08050404:
	push {lr}
	ldr r2, _08050448
	add r0, r2, #0
	add r0, #208
	ldrb r0, [r0, #0]
	lsl r1, r0, #16
	add r0, r2, #0
	add r0, #209
	ldrb r0, [r0, #0]
	lsl r0, r0, #8
	orr r1, r0
	add r0, r2, #0
	add r0, #210
	ldrb r0, [r0, #0]
	orr r1, r0
	ldr r0, _0805044C
	cmp r1, r0
	bne _0805042A
	b _0805052C
_0805042A:
	cmp r1, r0
	bgt _080504A4
	ldr r0, _08050450
	cmp r1, r0
	bne _08050436
	b _08050520
_08050436:
	cmp r1, r0
	bgt _08050470
	ldr r0, _08050454
	cmp r1, r0
	beq _08050520
	cmp r1, r0
	bgt _0805045C
	ldr r0, _08050458
	b _080504FA
_08050448:
	.4byte gUnk_03003670
_0805044C:
	.4byte 0x80102
_08050450:
	.4byte 0x30507
_08050454:
	.4byte 0x10405
_08050458:
	.4byte 0x10304
_0805045C:
	ldr r0, _08050468
	cmp r1, r0
	beq _08050520
	ldr r0, _0805046C
	b _080504FA
	.align 2, 0
_08050468:
	.4byte 0x10605
_0805046C:
	.4byte 0x20406
_08050470:
	ldr r0, _08050484
	cmp r1, r0
	beq _08050520
	cmp r1, r0
	bgt _08050490
	ldr r0, _08050488
	cmp r1, r0
	beq _08050520
	ldr r0, _0805048C
	b _080504FA
_08050484:
	.4byte 0x60308
_08050488:
	.4byte 0x40407
_0805048C:
	.4byte 0x50407
_08050490:
	ldr r0, _0805049C
	cmp r1, r0
	beq _08050520
	ldr r0, _080504A0
	b _080504FA
	.align 2, 0
_0805049C:
	.4byte 0x7030A
_080504A0:
	.4byte 0x80101
_080504A4:
	ldr r0, _080504C4
	cmp r1, r0
	beq _08050520
	cmp r1, r0
	bgt _080504E8
	ldr r0, _080504C8
	cmp r1, r0
	beq _08050520
	cmp r1, r0
	bgt _080504D4
	ldr r0, _080504CC
	cmp r1, r0
	beq _08050538
	ldr r0, _080504D0
	b _080504FA
	.align 2, 0
_080504C4:
	.4byte 0xA0501
_080504C8:
	.4byte 0xA0201
_080504CC:
	.4byte 0x80103
_080504D0:
	.4byte 0xA0101
_080504D4:
	ldr r0, _080504E0
	cmp r1, r0
	beq _08050520
	ldr r0, _080504E4
	b _080504FA
	.align 2, 0
_080504E0:
	.4byte 0xA0301
_080504E4:
	.4byte 0xA0401
_080504E8:
	ldr r0, _08050500
	cmp r1, r0
	beq _08050520
	cmp r1, r0
	bgt _0805050C
	ldr r0, _08050504
	cmp r1, r0
	beq _08050520
	ldr r0, _08050508
_080504FA:
	cmp r1, r0
	beq _08050520
	b _08050540
_08050500:
	.4byte 0xA0801
_08050504:
	.4byte 0xA0601
_08050508:
	.4byte 0xA0701
_0805050C:
	ldr r0, _0805051C
	cmp r1, r0
	beq _0805052C
	add r0, #1
	cmp r1, r0
	beq _08050538
	b _08050540
	.align 2, 0
_0805051C:
	.4byte 0xA0802
_08050520:
	ldr r0, _08050528
	add r1, r2, r0
	mov r0, #2
	b _0805053E
_08050528:
	.4byte 0x11F
_0805052C:
	ldr r0, _08050534
	add r1, r2, r0
	mov r0, #3
	b _0805053E
_08050534:
	.4byte 0x11F
_08050538:
	ldr r0, _08050544
	add r1, r2, r0
	mov r0, #4
_0805053E:
	strb r0, [r1, #0]
_08050540:
	pop {r0}
	bx r0
_08050544:
	.4byte 0x11F
