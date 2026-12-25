	thumb_func_start sub_08033748
sub_08033748:
	push {r4, r5, lr}
	lsl r1, r0, #16
	lsr r2, r1, #16
	add r4, r2, #0
	mov r3, #255
	lsl r3, r3, #8
	and r3, r2
	add r5, r3, #0
	mov r0, #128
	lsl r0, r0, #1
	cmp r3, r0
	bne _08033774
	lsr r0, r1, #20
	mov r1, #15
	and r0, r1
	mov r1, #15
	and r1, r2
	bl sub_08053C00
	cmp r0, #0
	beq _0803381C
	b _08033824
_08033774:
	mov r0, #128
	lsl r0, r0, #2
	cmp r3, r0
	bne _080337E4
	mov r4, #96
	and r4, r2
	mov r5, #31
	and r5, r2
	cmp r4, #0
	beq _0803379A
	cmp r4, #32
	bne _08033790
	mov r4, #1
	b _0803379A
_08033790:
	cmp r4, #64
	bne _08033798
	mov r4, #2
	b _0803379A
_08033798:
	mov r4, #255
_0803379A:
	cmp r5, #0
	bne _080337AE
	cmp r4, #255
	beq _0803381C
	add r0, r4, #0
	bl sub_080533DC
_080337A8:
	cmp r0, #1
	beq _0803381C
	b _08033824
_080337AE:
	cmp r5, #5
	bhi _08033824
	cmp r5, #1
	beq _080337C4
	cmp r5, #2
	beq _080337C4
	cmp r5, #3
	beq _080337C4
	cmp r5, #4
	beq _080337C4
	mov r5, #5
_080337C4:
	cmp r4, #255
	beq _080337DE
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	beq _08033824
	add r0, r4, #0
	bl sub_080533CC
_080337D8:
	cmp r0, r5
	bcs _0803381C
	b _08033824
_080337DE:
	bl sub_080336FC
	b _080337D8
_080337E4:
	cmp r3, #0
	bne _080337FE
	cmp r2, #30
	bne _080337F2
	bl sub_080544B8
	b _080337A8
_080337F2:
	add r0, r2, #0
	bl sub_08053574
	cmp r0, #0
	bge _0803381C
	b _08033824
_080337FE:
	ldr r0, _08033820
	cmp r5, r0
	bls _08033824
	lsr r0, r1, #24
	mov r2, #15
	and r0, r2
	lsr r1, r1, #20
	and r1, r2
	mov r2, #15
	and r4, r2
	add r2, r4, #0
	bl sub_08034018
	cmp r0, #0
	beq _08033824
_0803381C:
	mov r0, #1
	b _08033826
_08033820:
	.4byte 0x6FFF
_08033824:
	mov r0, #0
_08033826:
	pop {r4, r5}
	pop {r1}
	bx r1
