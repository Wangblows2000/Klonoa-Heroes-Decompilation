	thumb_func_start sub_080535A8
sub_080535A8:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #30
	bgt _080535BA
	add r0, r4, #0
	bl sub_08053574
	cmp r0, #0
	ble _080535C0
_080535BA:
	mov r0, #1
	neg r0, r0
	b _080536E8
_080535C0:
	add r0, r4, #0
	cmp r4, #0
	bge _080535C8
	add r0, #31
_080535C8:
	asr r0, r0, #5
	lsl r2, r0, #2
	ldr r1, _080535F4
	add r2, r2, r1
	lsl r0, r0, #5
	sub r0, r4, r0
	mov r1, #1
	lsl r1, r0
	ldr r0, [r2, #0]
	orr r0, r1
	str r0, [r2, #0]
	bl sub_08053BD4
	add r2, r0, #0
	cmp r4, #28
	bls _080535EA
	b _080536E6
_080535EA:
	lsl r0, r4, #2
	ldr r1, _080535F8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080535F4:
	.4byte gUnk_02031640
_080535F8:
	.4byte _080535FC
_080535FC:
	.4byte _08053670
	.4byte _08053678
	.4byte _080536E6
	.4byte _080536E6
	.4byte _0805367E
	.4byte _080536E6
	.4byte _080536A0
	.4byte _080536A8
	.4byte _080536E6
	.4byte _080536B0
	.4byte _080536B8
	.4byte _080536C0
	.4byte _080536C8
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E6
	.4byte _080536E0
_08053670:
	ldr r0, _08053674
	b _080536CA
_08053674:
	.4byte 0x1030000
_08053678:
	mov r0, #131
	lsl r0, r0, #17
	b _080536CA
_0805367E:
	ldr r0, _08053694
	cmp r2, r0
	bne _080536E6
	ldr r0, _08053698
	mov r1, #1
	strh r1, [r0, #0]
	ldr r0, _0805369C
	bl sub_08055668
	b _080536E6
	.align 2, 0
_08053694:
	.4byte gUnk_02030000
_08053698:
	.4byte gUnk_030019BA
_0805369C:
	.4byte gUnk_0806A7BC
_080536A0:
	ldr r0, _080536A4
	b _080536CA
_080536A4:
	.4byte 0x3050000
_080536A8:
	ldr r0, _080536AC
	b _080536CA
_080536AC:
	.4byte 0x4030000
_080536B0:
	ldr r0, _080536B4
	b _080536CA
_080536B4:
	.4byte 0x6010000
_080536B8:
	ldr r0, _080536BC
	b _080536CA
_080536BC:
	.4byte 0x6030000
_080536C0:
	ldr r0, _080536C4
	b _080536CA
_080536C4:
	.4byte 0x7010000
_080536C8:
	ldr r0, _080536D8
_080536CA:
	cmp r2, r0
	bne _080536E6
	ldr r1, _080536DC
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	b _080536E6
_080536D8:
	.4byte 0x7030000
_080536DC:
	.4byte gUnk_030019BA
_080536E0:
	ldr r0, _080536F0
	bl sub_08055668
_080536E6:
	add r0, r4, #0
_080536E8:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080536F0:
	.4byte gUnk_0806A7C4
