	thumb_func_start sub_0804FAD0
sub_0804FAD0:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804FB18
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FB1C
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804FB20
	ldr r2, _0804FB24
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FB28
	mov r1, #24
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #251
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _0804FB2C
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #7
	bhi _0804FB54
	lsl r0, r0, #2
	ldr r1, _0804FB30
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0804FB18:
	.4byte 0x4000208
_0804FB1C:
	.4byte sub_0804F8AC
_0804FB20:
	.4byte 0x4000200
_0804FB24:
	.4byte 0x2003
_0804FB28:
	.4byte 0x4000004
_0804FB2C:
	.4byte gUnk_03003670
_0804FB30:
	.4byte _0804FB34
_0804FB34:
	.4byte _0804FB54
	.4byte _0804FB5A
	.4byte _0804FB60
	.4byte _0804FB66
	.4byte _0804FB96
	.4byte _0804FBA4
	.4byte _0804FB7C
	.4byte _0804FBAA
_0804FB54:
	bl sub_080562C0
	b _0804FBAE
_0804FB5A:
	bl sub_080563A0
	b _0804FBAE
_0804FB60:
	bl sub_080563B8
	b _0804FBAE
_0804FB66:
	ldr r0, _0804FB78
	bl sub_080563D0
	cmp r0, #0
	bne _0804FBAE
	bl sub_0804F040
	b _0804FBD6
	.align 2, 0
_0804FB78:
	.4byte gUnk_03003660
_0804FB7C:
	bl m4aMPlayAllStop
	ldr r2, _0804FB9C
	add r0, r2, #0
	add r0, #204
	mov r1, #0
	strb r1, [r0, #0]
	add r0, #4
	strb r1, [r0, #0]
	ldr r0, _0804FBA0
	add r1, r2, r0
	mov r0, #2
	strb r0, [r1, #0]
_0804FB96:
	bl sub_08056334
	b _0804FBAE
_0804FB9C:
	.4byte gUnk_03003670
_0804FBA0:
	.4byte 0x121
_0804FBA4:
	bl sub_0805634C
	b _0804FBAE
_0804FBAA:
	bl sub_08056374
_0804FBAE:
	mov r4, #0
_0804FBB0:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #1
	bne _0804FBC2
	add r0, r4, #0
	bl sub_08058DB8
	b _0804FBC8
_0804FBC2:
	add r0, r4, #0
	bl sub_08058DD0
_0804FBC8:
	add r4, #1
	cmp r4, #2
	ble _0804FBB0
	ldr r1, _0804FBDC
	ldrb r0, [r1, #1]
	add r0, #1
	strb r0, [r1, #1]
_0804FBD6:
	pop {r4}
	pop {r0}
	bx r0
_0804FBDC:
	.4byte gUnk_03003670
