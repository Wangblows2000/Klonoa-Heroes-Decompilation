	thumb_func_start sub_08055668
sub_08055668:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r1, r0, #16
	add r2, r1, #0
	ldr r0, _0805568C
	cmp r1, r0
	beq _080556B8
	ldrb r0, [r4, #1]
	cmp r0, #87
	bne _08055690
	add r0, r1, #0
	bl sub_08055440
	b _080556C2
	.align 2, 0
_0805568C:
	.4byte 0xFFFF
_08055690:
	cmp r0, #68
	bne _0805569C
	add r0, r1, #0
	bl sub_080554A8
	b _080556C2
_0805569C:
	cmp r0, #65
	bne _080556A8
	add r0, r1, #0
	bl sub_08055518
	b _080556C2
_080556A8:
	cmp r0, #73
	bne _080556B4
	add r0, r1, #0
	bl sub_08055554
	b _080556C2
_080556B4:
	cmp r0, #69
	beq _080556BC
_080556B8:
	mov r0, #0
	b _080556C2
_080556BC:
	add r0, r2, #0
	bl sub_080555E0
_080556C2:
	pop {r4}
	pop {r1}
	bx r1
