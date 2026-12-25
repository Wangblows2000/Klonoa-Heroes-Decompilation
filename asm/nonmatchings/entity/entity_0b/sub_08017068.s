	thumb_func_start sub_08017068
sub_08017068:
	push {r4, r5, lr}
	add r5, r0, #0
	ldrb r0, [r5, #1]
	cmp r0, #15
	beq _080170DC
	cmp r0, #15
	bgt _08017088
	cmp r0, #12
	beq _080170AC
	cmp r0, #12
	ble _080170A2
	cmp r0, #13
	beq _080170C4
	cmp r0, #14
	beq _080170CC
	b _080170A2
_08017088:
	cmp r0, #66
	beq _080170D4
	cmp r0, #66
	bgt _0801709A
	cmp r0, #16
	beq _080170E4
	cmp r0, #65
	beq _080170B4
	b _080170A2
_0801709A:
	cmp r0, #67
	beq _080170EC
	cmp r0, #168
	beq _080170BC
_080170A2:
	ldr r3, _080170A8
	b _080170EE
	.align 2, 0
_080170A8:
	.4byte sub_08017CB0
_080170AC:
	ldr r3, _080170B0
	b _080170EE
_080170B0:
	.4byte sub_08017CE0
_080170B4:
	ldr r3, _080170B8
	b _080170EE
_080170B8:
	.4byte sub_08017D10
_080170BC:
	ldr r3, _080170C0
	b _080170EE
_080170C0:
	.4byte sub_08017D40
_080170C4:
	ldr r3, _080170C8
	b _080170EE
_080170C8:
	.4byte sub_08017638
_080170CC:
	ldr r3, _080170D0
	b _080170EE
_080170D0:
	.4byte sub_08017670
_080170D4:
	ldr r3, _080170D8
	b _080170EE
_080170D8:
	.4byte sub_080176A8
_080170DC:
	ldr r3, _080170E0
	b _080170EE
_080170E0:
	.4byte sub_08017860
_080170E4:
	ldr r3, _080170E8
	b _080170EE
_080170E8:
	.4byte sub_08017894
_080170EC:
	ldr r3, _08017114
_080170EE:
	ldr r0, [r5, #56]
	ldr r4, [r0, #32]
	ldrb r1, [r5, #1]
	add r0, r1, #0
	sub r0, #15
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bls _08017106
	add r2, r1, #0
	cmp r2, #67
	bne _08017118
_08017106:
	ldr r2, [r4, #16]
	add r0, r5, #0
	mov r1, #1
	bl sub_0802455C
	b _0801713E
	.align 2, 0
_08017114:
	.4byte sub_080178C8
_08017118:
	add r0, r1, #0
	sub r0, #11
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bls _0801712C
	cmp r2, #65
	beq _0801712C
	cmp r2, #168
	bne _08017136
_0801712C:
	ldr r1, [r4, #16]
	add r0, r5, #0
	bl sub_08017BA4
	b _0801713E
_08017136:
	ldr r1, [r4, #16]
	add r0, r5, #0
	bl sub_08017580
_0801713E:
	cmp r0, #0
	bne _08017146
	mov r0, #1
	b _08017148
_08017146:
	mov r0, #0
_08017148:
	pop {r4, r5}
	pop {r1}
	bx r1
