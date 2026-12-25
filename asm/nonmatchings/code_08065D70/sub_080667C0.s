	thumb_func_start sub_080667C0
sub_080667C0:
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r1, r0, #0
	cmp r0, #2
	beq _080667E8
	cmp r0, #2
	bgt _080667D4
	cmp r0, #1
	beq _080667DA
	b _080667FC
_080667D4:
	cmp r1, #3
	beq _080667F0
	b _080667FC
_080667DA:
	ldr r1, _080667E4
	mov r0, #8
	strb r0, [r1, #0]
	add r1, #2
	b _08066804
_080667E4:
	.4byte 0x4000063
_080667E8:
	ldr r1, _080667EC
	b _080667FE
_080667EC:
	.4byte 0x4000069
_080667F0:
	ldr r1, _080667F8
	mov r0, #0
	b _08066806
	.align 2, 0
_080667F8:
	.4byte 0x4000070
_080667FC:
	ldr r1, _0806680C
_080667FE:
	mov r0, #8
	strb r0, [r1, #0]
	add r1, #4
_08066804:
	mov r0, #128
_08066806:
	strb r0, [r1, #0]
	bx lr
	.align 2, 0
_0806680C:
	.4byte 0x4000079
