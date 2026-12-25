	thumb_func_start sub_080553E0
sub_080553E0:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r1, r0, #16
	add r2, r1, #0
	ldr r0, _08055404
	cmp r1, r0
	beq _08055430
	ldrb r0, [r4, #1]
	cmp r0, #87
	bne _08055408
	add r0, r1, #0
	bl sub_080551CC
	b _0805543A
	.align 2, 0
_08055404:
	.4byte 0xFFFF
_08055408:
	cmp r0, #68
	bne _08055414
	add r0, r1, #0
	bl sub_08055240
	b _0805543A
_08055414:
	cmp r0, #65
	bne _08055420
	add r0, r1, #0
	bl sub_080552C4
	b _0805543A
_08055420:
	cmp r0, #73
	bne _0805542C
	add r0, r1, #0
	bl sub_08055318
	b _0805543A
_0805542C:
	cmp r0, #69
	beq _08055434
_08055430:
	mov r0, #0
	b _0805543A
_08055434:
	add r0, r2, #0
	bl sub_08055358
_0805543A:
	pop {r4}
	pop {r1}
	bx r1
