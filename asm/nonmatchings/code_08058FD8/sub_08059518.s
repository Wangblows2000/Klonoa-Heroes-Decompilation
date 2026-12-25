	thumb_func_start sub_08059518
sub_08059518:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r2, r0, #16
	add r3, r2, #0
	ldr r0, _08059544
	cmp r2, r0
	beq _08059584
	ldrb r0, [r4, #1]
	cmp r0, #87
	bne _0805954C
	ldr r0, _08059548
	lsl r1, r2, #4
	sub r1, r1, r2
	lsl r1, r1, #3
	add r1, r1, r0
	ldr r0, [r0, #0]
	add r0, r0, r1
	add r0, #8
	b _08059596
_08059544:
	.4byte 0xFFFF
_08059548:
	.4byte gUnk_0825C884
_0805954C:
	cmp r0, #68
	bne _08059560
	ldr r1, _0805955C
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #3
	b _0805958E
	.align 2, 0
_0805955C:
	.4byte gUnk_0825C888
_08059560:
	cmp r0, #65
	bne _08059570
	ldr r1, _0805956C
	lsl r0, r2, #7
	b _0805958E
	.align 2, 0
_0805956C:
	.4byte gUnk_0825C88C
_08059570:
	cmp r0, #73
	bne _08059580
	ldr r1, _0805957C
	mov r0, #116
	mul r0, r2
	b _0805958E
_0805957C:
	.4byte gUnk_0825C890
_08059580:
	cmp r0, #69
	beq _08059588
_08059584:
	mov r0, #0
	b _08059596
_08059588:
	ldr r1, _0805959C
	mov r0, #116
	mul r0, r3
_0805958E:
	ldr r1, [r1, #0]
	add r0, r0, r1
	ldr r1, _080595A0
	add r0, r0, r1
_08059596:
	pop {r4}
	pop {r1}
	bx r1
_0805959C:
	.4byte gUnk_0825C894
_080595A0:
	.4byte gUnk_0825C88C
