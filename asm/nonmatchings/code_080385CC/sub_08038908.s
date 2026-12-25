	thumb_func_start sub_08038908
sub_08038908:
	push {r4, r5, r6, lr}
	ldr r3, _08038954
	mov r1, #154
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r1, [r0, #0]
	add r0, r3, #0
	add r0, #204
	mov r2, #0
	ldrsb r2, [r0, r2]
	lsl r5, r2, #8
	add r0, #1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	orr r5, r0
	lsl r4, r2, #16
	lsl r0, r0, #8
	orr r4, r0
	add r6, r3, #0
	add r6, #206
	mov r0, #0
	ldrsb r0, [r6, r0]
	orr r4, r0
	ldr r0, [r1, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038988
	cmp r2, #4
	beq _08038966
	cmp r2, #4
	bgt _08038958
	cmp r2, #2
	beq _0803895E
	b _08038974
_08038954:
	.4byte gUnk_03003670
_08038958:
	cmp r2, #6
	beq _0803896E
	b _08038974
_0803895E:
	mov r0, #5
	bl sub_08038B4C
	b _08038974
_08038966:
	mov r0, #8
	bl sub_08038B4C
	b _08038974
_0803896E:
	mov r0, #13
	bl sub_08038B4C
_08038974:
	ldr r0, _08038984
	cmp r4, r0
	beq _0803897C
	b _08038B46
_0803897C:
	mov r0, #18
	bl sub_08038B4C
	b _08038B46
_08038984:
	.4byte 0x80102
_08038988:
	cmp r2, #4
	beq _080389C4
	cmp r2, #4
	bgt _08038996
	cmp r2, #3
	beq _080389A0
	b _080389EE
_08038996:
	cmp r2, #7
	beq _080389CC
	cmp r2, #17
	beq _080389E2
	b _080389EE
_080389A0:
	ldr r0, _080389BC
	cmp r4, r0
	beq _080389EE
	ldr r0, _080389C0
	cmp r4, r0
	beq _080389B2
	mov r0, #6
	bl sub_08038B4C
_080389B2:
	mov r0, #7
	bl sub_08038B4C
	b _080389EE
	.align 2, 0
_080389BC:
	.4byte 0x30401
_080389C0:
	.4byte 0x30507
_080389C4:
	mov r0, #9
	bl sub_08038B4C
	b _080389EE
_080389CC:
	mov r0, #17
	bl sub_08038B4C
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #10
	beq _080389EE
	mov r0, #15
	bl sub_08038B4C
	b _080389EE
_080389E2:
	mov r0, #17
	bl sub_08038B4C
	mov r0, #15
	bl sub_08038B4C
_080389EE:
	ldr r0, _08038A0C
	cmp r5, r0
	beq _08038A50
	cmp r5, r0
	bgt _08038A18
	ldr r0, _08038A10
	cmp r5, r0
	blt _08038A6A
	add r0, #1
	cmp r5, r0
	ble _08038A48
	ldr r0, _08038A14
	cmp r5, r0
	beq _08038A50
	b _08038A6A
_08038A0C:
	.4byte 0x504
_08038A10:
	.4byte 0x201
_08038A14:
	.4byte 0x502
_08038A18:
	ldr r0, _08038A2C
	cmp r5, r0
	beq _08038A50
	cmp r5, r0
	bgt _08038A34
	ldr r0, _08038A30
	cmp r5, r0
	beq _08038A64
	b _08038A6A
	.align 2, 0
_08038A2C:
	.4byte 0xA05
_08038A30:
	.4byte 0x603
_08038A34:
	ldr r0, _08038A44
	cmp r5, r0
	bgt _08038A6A
	sub r0, #1
	cmp r5, r0
	blt _08038A6A
	b _08038A50
	.align 2, 0
_08038A44:
	.4byte 0xF04
_08038A48:
	mov r0, #4
	bl sub_08038B4C
	b _08038A6A
_08038A50:
	mov r0, #10
	bl sub_08038B4C
	mov r0, #11
	bl sub_08038B4C
	mov r0, #12
	bl sub_08038B4C
	b _08038A6A
_08038A64:
	mov r0, #14
	bl sub_08038B4C
_08038A6A:
	ldr r0, _08038A94
	cmp r4, r0
	bgt _08038AC4
	sub r0, #1
	cmp r4, r0
	bge _08038B38
	ldr r0, _08038A98
	cmp r4, r0
	bgt _08038AAC
	sub r0, #2
	cmp r4, r0
	bge _08038B28
	ldr r0, _08038A9C
	cmp r4, r0
	beq _08038B1C
	cmp r4, r0
	bgt _08038AA4
	ldr r0, _08038AA0
	cmp r4, r0
	beq _08038B1C
	b _08038B46
_08038A94:
	.4byte 0x70203
_08038A98:
	.4byte 0x10604
_08038A9C:
	.4byte 0x10202
_08038AA0:
	.4byte 0x10101
_08038AA4:
	ldr r0, _08038AA8
	b _08038B12
_08038AA8:
	.4byte 0x10303
_08038AAC:
	ldr r0, _08038ABC
	cmp r4, r0
	beq _08038B30
	ldr r0, _08038AC0
	cmp r4, r0
	bgt _08038B46
	sub r0, #5
	b _08038B02
_08038ABC:
	.4byte 0x10605
_08038AC0:
	.4byte 0x70107
_08038AC4:
	ldr r0, _08038AE4
	cmp r4, r0
	beq _08038B40
	cmp r4, r0
	bgt _08038AF0
	ldr r0, _08038AE8
	cmp r4, r0
	blt _08038B46
	add r0, #1
	cmp r4, r0
	ble _08038B38
	ldr r0, _08038AEC
	cmp r4, r0
	bgt _08038B46
	sub r0, #6
	b _08038B02
_08038AE4:
	.4byte 0x80103
_08038AE8:
	.4byte 0x70206
_08038AEC:
	.4byte 0x70309
_08038AF0:
	ldr r0, _08038B08
	cmp r4, r0
	beq _08038B28
	cmp r4, r0
	ble _08038B10
	ldr r0, _08038B0C
	cmp r4, r0
	bgt _08038B46
	sub r0, #2
_08038B02:
	cmp r4, r0
	blt _08038B46
	b _08038B38
_08038B08:
	.4byte 0xB0104
_08038B0C:
	.4byte 0x110103
_08038B10:
	ldr r0, _08038B24
_08038B12:
	cmp r4, r0
	bgt _08038B46
	sub r0, #1
	cmp r4, r0
	blt _08038B46
_08038B1C:
	mov r0, #1
	bl sub_08038B4C
	b _08038B46
_08038B24:
	.4byte 0xB0102
_08038B28:
	mov r0, #2
	bl sub_08038B4C
	b _08038B46
_08038B30:
	mov r0, #3
	bl sub_08038B4C
	b _08038B46
_08038B38:
	mov r0, #16
	bl sub_08038B4C
	b _08038B46
_08038B40:
	mov r0, #18
	bl sub_08038B4C
_08038B46:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
