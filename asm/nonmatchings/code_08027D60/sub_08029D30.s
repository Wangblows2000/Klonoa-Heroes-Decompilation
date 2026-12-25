	thumb_func_start sub_08029D30
sub_08029D30:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	ldr r0, _08029D98
	ldrh r0, [r0, #0]
	ldr r5, _08029D9C
	ldr r1, [r5, #0]
	ldr r0, _08029DA0
	add r1, r1, r0
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	ldr r2, [r5, #0]
	mov r1, #128
	lsl r1, r1, #5
	add r3, r2, r1
	ldr r0, _08029DA4
	ldr r1, [r0, #12]
	ldr r0, [r0, #8]
	str r0, [r3, #0]
	str r1, [r3, #4]
	ldr r3, _08029DA8
	add r2, r2, r3
	mov r4, #0
	ldrsh r0, [r2, r4]
	cmp r0, #26
	beq _08029D6E
	bl sub_08028C90
_08029D6E:
	ldr r3, [r5, #0]
	ldr r6, _08029DAC
	add r0, r3, r6
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _08029DB4
	ldr r1, _08029DB0
	add r3, r3, r1
	ldrh r0, [r3, #0]
	sub r0, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08029D90
	mov r0, #1
	strh r0, [r3, #0]
_08029D90:
	ldr r0, [r5, #0]
	add r0, r0, r1
	ldrh r0, [r0, #0]
	b _08029DC6
_08029D98:
	.4byte 0x4000006
_08029D9C:
	.4byte gUnk_03000004
_08029DA0:
	.4byte 0x103E
_08029DA4:
	.4byte gUnk_03005F60
_08029DA8:
	.4byte 0x1044
_08029DAC:
	.4byte 0x1F0E
_08029DB0:
	.4byte 0x1F06
_08029DB4:
	ldr r2, _08029DE0
	add r1, r3, r2
	ldrh r2, [r1, #0]
	mov r4, #0
	ldrsh r0, [r1, r4]
	cmp r0, #31
	bgt _08029DEC
	add r0, r2, #1
	strh r0, [r1, #0]
_08029DC6:
	mov r4, #32
	sub r4, r4, r0
	lsl r4, r4, #16
	lsr r4, r4, #16
	ldr r0, _08029DE4
	mov r1, #255
	bl sub_080550D8
	ldr r0, _08029DE8
	add r1, r4, #0
	bl sub_080550D8
	b _08029E28
_08029DE0:
	.4byte 0x1F06
_08029DE4:
	.4byte 0x4000050
_08029DE8:
	.4byte 0x4000054
_08029DEC:
	ldr r2, _08029E00
	add r1, r3, r2
	ldrb r4, [r1, #0]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	ble _08029E04
	sub r0, r4, #2
	strb r0, [r1, #0]
	b _08029E28
_08029E00:
	.4byte 0x102E
_08029E04:
	ldr r6, _08029E7C
	add r3, r3, r6
	ldrb r4, [r3, #0]
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, #15
	bgt _08029E28
	add r1, r0, #0
	ldr r0, _08029E80
	ldrb r0, [r0, #2]
	cmp r1, r0
	bge _08029E28
	add r0, r4, #1
	strb r0, [r3, #0]
	ldr r0, [r5, #0]
	add r0, r0, r2
	mov r1, #120
	strb r1, [r0, #0]
_08029E28:
	ldr r0, _08029E84
	ldr r1, [r0, #0]
	ldr r2, _08029E88
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08029E46
	ldr r3, _08029E8C
	add r0, r1, r3
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r0, #31
	bgt _08029E4A
_08029E46:
	bl sub_08028C90
_08029E4A:
	bl sub_08028D64
	bl sub_080295DC
	bl sub_08029720
	bl sub_080280DC
	ldr r0, _08029E90
	ldrh r0, [r0, #0]
	ldr r0, _08029E84
	ldr r1, [r0, #0]
	ldr r5, _08029E94
	add r4, r1, r5
	ldrh r2, [r4, #0]
	mov r3, #128
	lsl r3, r3, #7
	add r0, r3, #0
	and r0, r2
	cmp r0, #0
	beq _08029E98
	add r0, r3, #0
	eor r0, r2
	strh r0, [r4, #0]
	b _0802A510
_08029E7C:
	.4byte 0x102D
_08029E80:
	.4byte gUnk_03000008
_08029E84:
	.4byte gUnk_03000004
_08029E88:
	.4byte 0x102E
_08029E8C:
	.4byte 0x1F06
_08029E90:
	.4byte 0x4000006
_08029E94:
	.4byte 0x1F04
_08029E98:
	ldr r6, _08029EBC
	add r1, r1, r6
	ldrh r3, [r1, #0]
	mov r5, #0
	ldrsh r0, [r1, r5]
	cmp r0, #0
	bgt _08029EC0
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _08029EEC
	mov r0, #1
	eor r0, r2
	strh r0, [r4, #0]
	bl sub_08028A98
	b _0802A510
	.align 2, 0
_08029EBC:
	.4byte 0x1F0E
_08029EC0:
	sub r0, r3, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _08029EEC
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08029F10
	bl sub_080550D8
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
_08029EEC:
	bl sub_08028CD4
	ldr r4, _08029F14
	ldr r0, [r4, #0]
	ldr r6, _08029F18
	add r0, r0, r6
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _08029F24
	cmp r1, r0
	bgt _08029F1C
	sub r0, #1
	cmp r1, r0
	beq _08029FBC
	b _0802A20E
_08029F10:
	.4byte 0x1061
_08029F14:
	.4byte gUnk_03000004
_08029F18:
	.4byte 0x102A
_08029F1C:
	cmp r1, #0
	bne _08029F22
	b _0802A1D4
_08029F22:
	b _0802A20E
_08029F24:
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
	ldr r2, _08029FB4
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08029F54
	ldr r1, [r4, #0]
	ldr r0, _08029FB8
	add r1, r1, r0
	ldrb r0, [r1, #0]
	sub r0, #1
	strb r0, [r1, #0]
_08029F54:
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08029F6A
	ldr r1, [r4, #0]
	ldr r3, _08029FB8
	add r1, r1, r3
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
_08029F6A:
	ldr r0, [r4, #0]
	ldr r5, _08029FB8
	add r1, r0, r5
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bge _08029F7C
	mov r0, #0
	strb r0, [r1, #0]
_08029F7C:
	ldr r0, [r4, #0]
	add r1, r0, r5
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #8
	ble _08029F8C
	mov r0, #8
	strb r0, [r1, #0]
_08029F8C:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08029F9E
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
_08029F9E:
	ldr r0, [r4, #0]
	add r0, r0, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #112
	mov r2, #152
	bl sub_0804EA04
	b _0802A212
	.align 2, 0
_08029FB4:
	.4byte gUnk_03005F60
_08029FB8:
	.4byte 0x102B
_08029FBC:
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
	bl sub_08028288
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _0802A010
	bl sub_080550D8
	ldr r1, _0802A014
_08029FE4:
	ldrh r0, [r1, #0]
	cmp r0, #160
	bhi _08029FE4
	ldr r0, _0802A018
	ldr r1, [r0, #0]
	ldr r4, _0802A01C
	add r0, r1, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802A02A
	ldr r5, _0802A020
	add r0, r1, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	bgt _0802A024
	bl sub_0802A520
	b _0802A02E
_0802A010:
	.4byte 0x1061
_0802A014:
	.4byte 0x4000006
_0802A018:
	.4byte gUnk_03000004
_0802A01C:
	.4byte 0x102B
_0802A020:
	.4byte 0x102C
_0802A024:
	bl sub_0802AF70
	b _0802A02E
_0802A02A:
	bl sub_0802B974
_0802A02E:
	mov r0, #127
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	ldr r5, _0802A0A4
	ldr r0, [r5, #0]
	ldr r6, _0802A0A8
	add r1, r0, r6
	ldrb r1, [r1, #0]
	ldr r2, _0802A0AC
	add r0, r0, r2
	strb r1, [r0, #0]
	bl sub_08029188
	bl sub_08034410
	bl sub_08034460
	ldr r1, [r5, #0]
	ldr r4, _0802A0B0
	add r1, r1, r4
	str r0, [r1, #0]
	mov r1, #143
	bl sub_08034CB0
	ldr r0, [r5, #0]
	add r0, r0, r4
	ldr r0, [r0, #0]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	bl sub_08054EB4
	ldr r0, [r5, #0]
	add r0, r0, r4
	ldr r0, [r0, #0]
	mov r1, #0
	bl sub_08034A28
	bl sub_08034460
	add r2, r0, #0
	ldr r0, [r5, #0]
	ldr r3, _0802A0B4
	add r1, r0, r3
	str r2, [r1, #0]
	ldr r4, _0802A0B8
	add r0, r0, r4
	mov r5, #0
	ldrsh r0, [r0, r5]
	cmp r0, #0
	bne _0802A0BC
	add r0, r2, #0
	mov r1, #1
	bl sub_08034CE4
	b _0802A0C4
_0802A0A4:
	.4byte gUnk_03000004
_0802A0A8:
	.4byte 0x102B
_0802A0AC:
	.4byte 0x102A
_0802A0B0:
	.4byte 0x1074
_0802A0B4:
	.4byte 0x1064
_0802A0B8:
	.4byte 0x1F14
_0802A0BC:
	add r0, r2, #0
	mov r1, #2
	bl sub_08034CE4
_0802A0C4:
	ldr r6, _0802A1A4
	ldr r3, [r6, #0]
	ldr r0, _0802A1A8
	add r1, r3, r0
	ldr r0, _0802A1AC
	strh r0, [r1, #0]
	ldr r2, _0802A1B0
	add r1, r3, r2
	mov r0, #1
	neg r0, r0
	strh r0, [r1, #0]
	ldr r4, _0802A1B4
	add r1, r3, r4
	mov r2, #0
	mov r0, #26
	strh r0, [r1, #0]
	ldr r5, _0802A1B8
	add r0, r3, r5
	strh r2, [r0, #0]
	ldr r0, _0802A1BC
	add r2, r3, r0
	add r4, #10
	add r1, r3, r4
	sub r5, #20
	add r0, r3, r5
	mov r4, #0
	ldrsh r0, [r0, r4]
	lsl r0, r0, #8
	str r0, [r1, #0]
	str r0, [r2, #0]
	add r5, #38
	add r2, r3, r5
	ldr r0, _0802A1C0
	add r1, r3, r0
	ldr r4, _0802A1C4
	add r0, r3, r4
	mov r5, #0
	ldrsh r0, [r0, r5]
	lsl r0, r0, #8
	str r0, [r1, #0]
	str r0, [r2, #0]
	ldr r1, _0802A1C8
	add r0, r3, r1
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _0802A196
	ldr r5, _0802A1CC
	add r0, r3, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802A166
	sub r4, #8
	add r0, r3, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	bgt _0802A146
	mov r0, #21
	bl m4aSongNumStartOrContinue
_0802A146:
	ldr r1, [r6, #0]
	add r0, r1, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802A166
	add r0, r1, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	ble _0802A166
	mov r0, #24
	bl m4aSongNumStartOrContinue
_0802A166:
	ldr r5, _0802A1A4
	ldr r0, [r5, #0]
	ldr r4, _0802A1CC
	add r0, r0, r4
	ldrb r0, [r0, #0]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #4
	bhi _0802A180
	mov r0, #21
	bl m4aSongNumStartOrContinue
_0802A180:
	ldr r0, [r5, #0]
	add r0, r0, r4
	ldrb r0, [r0, #0]
	sub r0, #6
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _0802A196
	mov r0, #24
	bl m4aSongNumStartOrContinue
_0802A196:
	ldr r0, _0802A1A4
	ldr r0, [r0, #0]
	ldr r2, _0802A1D0
	add r0, r0, r2
	mov r1, #4
	strh r1, [r0, #0]
	b _0802A212
_0802A1A4:
	.4byte gUnk_03000004
_0802A1A8:
	.4byte 0x1044
_0802A1AC:
	.4byte 0xFFFF
_0802A1B0:
	.4byte 0x1048
_0802A1B4:
	.4byte 0x1042
_0802A1B8:
	.4byte 0x1046
_0802A1BC:
	.4byte 0x1054
_0802A1C0:
	.4byte 0x1050
_0802A1C4:
	.4byte 0x1034
_0802A1C8:
	.4byte 0x1F04
_0802A1CC:
	.4byte 0x102B
_0802A1D0:
	.4byte 0x1F06
_0802A1D4:
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
	ldr r0, [r4, #0]
	ldr r3, _0802A204
	add r0, r0, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	bgt _0802A208
	bl sub_0802A880
	b _0802A212
	.align 2, 0
_0802A204:
	.4byte 0x102C
_0802A208:
	bl sub_0802B200
	b _0802A212
_0802A20E:
	bl sub_0802C16C
_0802A212:
	ldr r4, _0802A338
	mov r9, r4
	ldr r1, _0802A33C
_0802A218:
	ldrh r0, [r1, #0]
	cmp r0, #160
	bhi _0802A218
	mov r5, r9
	ldr r3, [r5, #0]
	ldr r6, _0802A340
	add r0, r3, r6
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802A232
	b _0802A376
_0802A232:
	ldr r0, _0802A344
	mov r8, r0
	add r0, r3, r0
	ldr r2, _0802A348
	add r1, r3, r2
	ldr r5, [r0, #0]
	ldr r4, [r1, #0]
	cmp r5, r4
	bne _0802A256
	add r6, #45
	add r0, r3, r6
	add r2, #4
	add r1, r3, r2
	ldr r2, [r0, #0]
	ldr r0, [r1, #0]
	cmp r2, r0
	bne _0802A256
	b _0802A364
_0802A256:
	sub r5, r4, r5
	ldr r4, _0802A34C
	add r1, r3, r4
	ldr r7, _0802A350
	add r0, r3, r7
	ldr r1, [r1, #0]
	ldr r0, [r0, #0]
	sub r4, r1, r0
	add r0, r5, #0
	mul r0, r5
	add r1, r4, #0
	mul r1, r4
	add r0, r0, r1
	bl Sqrt
	lsl r0, r0, #16
	lsr r6, r0, #16
	mov r0, #200
	lsl r0, r0, #1
	cmp r6, r0
	ble _0802A2A4
	lsl r0, r5, #1
	add r0, r0, r5
	lsl r0, r0, #3
	add r0, r0, r5
	lsl r0, r0, #4
	add r1, r6, #0
	bl __divsi3
	add r5, r0, #0
	lsl r0, r4, #1
	add r0, r0, r4
	lsl r0, r0, #3
	add r0, r0, r4
	lsl r0, r0, #4
	add r1, r6, #0
	bl __divsi3
	add r4, r0, #0
_0802A2A4:
	mov r6, r9
	ldr r2, [r6, #0]
	mov r0, r8
	add r1, r2, r0
	ldr r0, [r1, #0]
	add r0, r0, r5
	str r0, [r1, #0]
	asr r0, r0, #8
	ldr r3, _0802A354
	add r1, r2, r3
	strh r0, [r1, #0]
	add r1, r2, r7
	ldr r0, [r1, #0]
	add r0, r0, r4
	str r0, [r1, #0]
	asr r0, r0, #8
	ldr r6, _0802A358
	add r2, r2, r6
	strh r0, [r2, #0]
	mov r1, #0
	cmp r5, #0
	bne _0802A2D6
	asr r1, r4, #31
	mov r0, #4
	and r1, r0
_0802A2D6:
	cmp r4, #0
	bne _0802A2E6
	cmp r5, #0
	bge _0802A2E0
	mov r1, #2
_0802A2E0:
	cmp r5, #0
	ble _0802A2E6
	mov r1, #6
_0802A2E6:
	cmp r1, #0
	bne _0802A31E
	cmp r4, #0
	ble _0802A2F4
	cmp r5, #0
	ble _0802A2F4
	mov r1, #7
_0802A2F4:
	cmp r1, #0
	bne _0802A31E
	cmp r4, #0
	ble _0802A302
	cmp r5, #0
	bge _0802A302
	mov r1, #1
_0802A302:
	cmp r1, #0
	bne _0802A31E
	cmp r4, #0
	bge _0802A310
	cmp r5, #0
	ble _0802A310
	mov r1, #5
_0802A310:
	cmp r1, #0
	bne _0802A31E
	cmp r4, #0
	bge _0802A31E
	cmp r5, #0
	bge _0802A31E
	mov r1, #3
_0802A31E:
	ldr r0, _0802A338
	ldr r2, [r0, #0]
	ldr r3, _0802A35C
	add r0, r2, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802A376
	ldr r4, _0802A360
	add r0, r2, r4
	b _0802A374
	.align 2, 0
_0802A338:
	.4byte gUnk_03000004
_0802A33C:
	.4byte 0x4000006
_0802A340:
	.4byte 0x102B
_0802A344:
	.4byte 0x1054
_0802A348:
	.4byte 0x104C
_0802A34C:
	.4byte 0x1050
_0802A350:
	.4byte 0x1058
_0802A354:
	.4byte 0x1032
_0802A358:
	.4byte 0x1034
_0802A35C:
	.4byte 0x102F
_0802A360:
	.4byte 0x1046
_0802A364:
	ldr r5, _0802A3D4
	add r0, r3, r5
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #0
	bne _0802A376
	ldr r6, _0802A3D8
	add r0, r3, r6
_0802A374:
	strh r1, [r0, #0]
_0802A376:
	ldr r0, _0802A3DC
	ldr r3, [r0, #0]
	ldr r0, _0802A3E0
	add r4, r3, r0
	ldr r1, _0802A3E4
	add r0, r3, r1
	mov r2, #0
	ldrsh r1, [r4, r2]
	ldrh r5, [r0, #0]
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r1, r0
	bne _0802A3A4
	ldr r1, _0802A3E8
	add r0, r3, r1
	ldr r2, _0802A3D8
	add r1, r3, r2
	mov r6, #0
	ldrsh r2, [r0, r6]
	mov r6, #0
	ldrsh r0, [r1, r6]
	cmp r2, r0
	beq _0802A420
_0802A3A4:
	strh r5, [r4, #0]
	ldr r1, _0802A3D8
	add r0, r3, r1
	ldrh r0, [r0, #0]
	ldr r2, _0802A3E8
	add r1, r3, r2
	strh r0, [r1, #0]
	ldr r5, _0802A3EC
	add r0, r3, r5
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r0, #0
	bne _0802A3F0
	add r2, #28
	add r0, r3, r2
	ldr r0, [r0, #0]
	mov r3, #0
	ldrsh r1, [r1, r3]
	mov r5, #0
	ldrsh r2, [r4, r5]
	bl sub_080347BC
	b _0802A420
	.align 2, 0
_0802A3D4:
	.4byte 0x102F
_0802A3D8:
	.4byte 0x1046
_0802A3DC:
	.4byte gUnk_03000004
_0802A3E0:
	.4byte 0x1044
_0802A3E4:
	.4byte 0x1042
_0802A3E8:
	.4byte 0x1048
_0802A3EC:
	.4byte 0x1F14
_0802A3F0:
	mov r6, #0
	ldrsh r0, [r4, r6]
	cmp r0, #26
	bne _0802A410
	ldr r2, _0802A40C
	add r0, r3, r2
	ldr r0, [r0, #0]
	mov r3, #0
	ldrsh r1, [r1, r3]
	mov r2, #19
	bl sub_080347BC
	b _0802A420
	.align 2, 0
_0802A40C:
	.4byte 0x1064
_0802A410:
	ldr r4, _0802A468
	add r0, r3, r4
	ldr r0, [r0, #0]
	mov r5, #0
	ldrsh r1, [r1, r5]
	mov r2, #20
	bl sub_080347BC
_0802A420:
	ldr r4, _0802A46C
	ldr r2, [r4, #0]
	ldr r6, _0802A468
	add r0, r2, r6
	ldr r0, [r0, #0]
	ldr r3, _0802A470
	add r1, r2, r3
	ldr r5, _0802A474
	add r2, r2, r5
	mov r6, #0
	ldrsh r2, [r2, r6]
	bl sub_080357C8
	ldr r1, [r4, #0]
	ldr r2, _0802A478
	add r0, r1, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #31
	bne _0802A484
	ldr r5, _0802A47C
	add r1, r1, r5
	ldrh r2, [r1, #0]
	mov r6, #0
	ldrsh r0, [r1, r6]
	cmp r0, #0
	bne _0802A480
	mov r0, #132
	bl m4aSongNumStartOrContinue
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #16
	strh r1, [r0, #0]
	b _0802A48C
	.align 2, 0
_0802A468:
	.4byte 0x1064
_0802A46C:
	.4byte gUnk_03000004
_0802A470:
	.4byte 0x1068
_0802A474:
	.4byte 0x1046
_0802A478:
	.4byte 0x1044
_0802A47C:
	.4byte 0x1F16
_0802A480:
	sub r0, r2, #1
	b _0802A48A
_0802A484:
	ldr r0, _0802A4C0
	add r1, r1, r0
	mov r0, #0
_0802A48A:
	strh r0, [r1, #0]
_0802A48C:
	ldr r0, _0802A4C4
	ldr r1, [r0, #0]
	ldr r2, _0802A4C8
	add r0, r1, r2
	ldrb r0, [r0, #0]
	mov r3, #63
	add r2, r3, #0
	and r2, r0
	add r0, r2, #0
	cmp r2, #31
	ble _0802A4A4
	sub r0, r3, r2
_0802A4A4:
	asr r2, r0, #3
	ldr r3, _0802A4CC
	add r0, r1, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	beq _0802A4EA
	cmp r0, #6
	bgt _0802A4D0
	cmp r0, #5
	beq _0802A4D6
	b _0802A510
	.align 2, 0
_0802A4C0:
	.4byte 0x1F16
_0802A4C4:
	.4byte gUnk_03000004
_0802A4C8:
	.4byte 0x103E
_0802A4CC:
	.4byte 0x1F10
_0802A4D0:
	cmp r0, #7
	beq _0802A4FE
	b _0802A510
_0802A4D6:
	add r2, #76
	mov r3, #128
	lsl r3, r3, #1
	mov r0, #31
	str r0, [sp, #0]
	mov r0, #127
	mov r1, #175
	bl sub_08027EE0
	b _0802A510
_0802A4EA:
	add r2, #76
	mov r3, #128
	lsl r3, r3, #1
	mov r0, #31
	str r0, [sp, #0]
	mov r0, #127
	mov r1, #156
	bl sub_08027EE0
	b _0802A510
_0802A4FE:
	add r2, #76
	mov r3, #128
	lsl r3, r3, #1
	mov r0, #31
	str r0, [sp, #0]
	mov r0, #127
	mov r1, #156
	bl sub_08027EE0
_0802A510:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
