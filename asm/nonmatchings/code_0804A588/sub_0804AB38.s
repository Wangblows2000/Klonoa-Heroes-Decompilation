	thumb_func_start sub_0804AB38
sub_0804AB38:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r9, r0
	add r4, r1, #0
	ldr r0, _0804ABB8
	and r0, r4
	cmp r0, #0
	beq _0804AB6E
	ldr r1, _0804ABBC
	add r2, r1, #0
	add r2, #204
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #10
	beq _0804AB6E
	add r1, #205
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08053C00
	cmp r0, #0
	bne _0804AB6E
	mov r4, #0
_0804AB6E:
	mov r0, #1
	mov r10, r0
	ldr r0, _0804ABC0
	cmp r4, r0
	bne _0804AB7A
	b _0804AF64
_0804AB7A:
	cmp r4, r0
	ble _0804AB80
	b _0804AD34
_0804AB80:
	ldr r0, _0804ABC4
	cmp r4, r0
	bne _0804AB88
	b _0804AEF4
_0804AB88:
	cmp r4, r0
	bgt _0804AC60
	ldr r0, _0804ABC8
	cmp r4, r0
	bne _0804AB94
	b _0804AED8
_0804AB94:
	cmp r4, r0
	bgt _0804AC00
	ldr r0, _0804ABCC
	cmp r4, r0
	bne _0804ABA0
	b _0804AED0
_0804ABA0:
	cmp r4, r0
	bgt _0804ABD4
	ldr r0, _0804ABD0
	cmp r4, r0
	bne _0804ABAC
	b _0804AEC8
_0804ABAC:
	mov r0, #129
	lsl r0, r0, #17
	cmp r4, r0
	bne _0804ABB6
	b _0804AECC
_0804ABB6:
	b _0804AF9C
_0804ABB8:
	.4byte 0xFFFF
_0804ABBC:
	.4byte gUnk_03003670
_0804ABC0:
	.4byte 0x5040001
_0804ABC4:
	.4byte 0x3010000
_0804ABC8:
	.4byte 0x1050000
_0804ABCC:
	.4byte 0x1030000
_0804ABD0:
	.4byte 0x1010000
_0804ABD4:
	mov r0, #130
	lsl r0, r0, #17
	cmp r4, r0
	bne _0804ABDE
	b _0804AED4
_0804ABDE:
	cmp r4, r0
	bgt _0804ABF0
	ldr r0, _0804ABEC
	cmp r4, r0
	bne _0804ABEA
	b _0804AF48
_0804ABEA:
	b _0804AF9C
_0804ABEC:
	.4byte 0x1030001
_0804ABF0:
	ldr r0, _0804ABFC
	cmp r4, r0
	bne _0804ABF8
	b _0804AF4C
_0804ABF8:
	b _0804AF9C
	.align 2, 0
_0804ABFC:
	.4byte 0x1040001
_0804AC00:
	ldr r0, _0804AC24
	cmp r4, r0
	bne _0804AC08
	b _0804AEE4
_0804AC08:
	cmp r4, r0
	bgt _0804AC3C
	ldr r0, _0804AC28
	cmp r4, r0
	bne _0804AC14
	b _0804AF50
_0804AC14:
	cmp r4, r0
	bgt _0804AC2C
	sub r0, #1
	cmp r4, r0
	bne _0804AC20
	b _0804AEDC
_0804AC20:
	b _0804AF9C
	.align 2, 0
_0804AC24:
	.4byte gUnk_02020000
_0804AC28:
	.4byte 0x1060001
_0804AC2C:
	ldr r0, _0804AC38
	cmp r4, r0
	bne _0804AC34
	b _0804AEE0
_0804AC34:
	b _0804AF9C
	.align 2, 0
_0804AC38:
	.4byte gUnk_02010000
_0804AC3C:
	mov r0, #129
	lsl r0, r0, #18
	cmp r4, r0
	bne _0804AC46
	b _0804AEEC
_0804AC46:
	cmp r4, r0
	bgt _0804AC58
	ldr r0, _0804AC54
	cmp r4, r0
	bne _0804AC52
	b _0804AEE8
_0804AC52:
	b _0804AF9C
_0804AC54:
	.4byte gUnk_02030000
_0804AC58:
	ldr r0, _0804AC5C
	b _0804ADFA
_0804AC5C:
	.4byte 0x2040001
_0804AC60:
	ldr r0, _0804AC8C
	cmp r4, r0
	bne _0804AC68
	b _0804AF0C
_0804AC68:
	cmp r4, r0
	bgt _0804ACC4
	mov r0, #193
	lsl r0, r0, #18
	cmp r4, r0
	bne _0804AC76
	b _0804AF00
_0804AC76:
	cmp r4, r0
	bgt _0804AC98
	ldr r0, _0804AC90
	cmp r4, r0
	bne _0804AC82
	b _0804AEF8
_0804AC82:
	ldr r0, _0804AC94
	cmp r4, r0
	bne _0804AC8A
	b _0804AEFC
_0804AC8A:
	b _0804AF9C
_0804AC8C:
	.4byte 0x4020000
_0804AC90:
	.4byte 0x3020000
_0804AC94:
	.4byte 0x3030000
_0804AC98:
	ldr r0, _0804ACB0
	cmp r4, r0
	bne _0804ACA0
	b _0804AF5C
_0804ACA0:
	cmp r4, r0
	bgt _0804ACB4
	sub r0, #1
	cmp r4, r0
	bne _0804ACAC
	b _0804AF04
_0804ACAC:
	b _0804AF9C
	.align 2, 0
_0804ACB0:
	.4byte 0x3050001
_0804ACB4:
	ldr r0, _0804ACC0
	cmp r4, r0
	bne _0804ACBC
	b _0804AF08
_0804ACBC:
	b _0804AF9C
	.align 2, 0
_0804ACC0:
	.4byte 0x4010000
_0804ACC4:
	ldr r0, _0804ACE8
	cmp r4, r0
	bne _0804ACCC
	b _0804AF1C
_0804ACCC:
	cmp r4, r0
	bgt _0804AD04
	ldr r0, _0804ACEC
	cmp r4, r0
	bne _0804ACD8
	b _0804AF18
_0804ACD8:
	cmp r4, r0
	bgt _0804ACF4
	ldr r0, _0804ACF0
	cmp r4, r0
	bne _0804ACE4
	b _0804AF14
_0804ACE4:
	b _0804AF9C
	.align 2, 0
_0804ACE8:
	.4byte 0x5010000
_0804ACEC:
	.4byte 0x4040000
_0804ACF0:
	.4byte 0x4030000
_0804ACF4:
	ldr r0, _0804AD00
	cmp r4, r0
	bne _0804ACFC
	b _0804AF60
_0804ACFC:
	b _0804AF9C
	.align 2, 0
_0804AD00:
	.4byte 0x4040001
_0804AD04:
	ldr r0, _0804AD1C
	cmp r4, r0
	bne _0804AD0C
	b _0804AF24
_0804AD0C:
	cmp r4, r0
	bgt _0804AD24
	ldr r0, _0804AD20
	cmp r4, r0
	bne _0804AD18
	b _0804AF20
_0804AD18:
	b _0804AF9C
	.align 2, 0
_0804AD1C:
	.4byte 0x5030000
_0804AD20:
	.4byte 0x5020000
_0804AD24:
	ldr r0, _0804AD30
	cmp r4, r0
	bne _0804AD2C
	b _0804AF28
_0804AD2C:
	b _0804AF9C
	.align 2, 0
_0804AD30:
	.4byte 0x5040000
_0804AD34:
	ldr r0, _0804AD6C
	cmp r4, r0
	bne _0804AD3C
	b _0804AF5C
_0804AD3C:
	cmp r4, r0
	bgt _0804AE08
	ldr r0, _0804AD70
	cmp r4, r0
	bne _0804AD48
	b _0804AF40
_0804AD48:
	cmp r4, r0
	bgt _0804ADB0
	ldr r0, _0804AD74
	cmp r4, r0
	bne _0804AD54
	b _0804AF34
_0804AD54:
	cmp r4, r0
	bgt _0804AD80
	ldr r0, _0804AD78
	cmp r4, r0
	bne _0804AD60
	b _0804AF2C
_0804AD60:
	ldr r0, _0804AD7C
	cmp r4, r0
	bne _0804AD68
	b _0804AF30
_0804AD68:
	b _0804AF9C
	.align 2, 0
_0804AD6C:
	.4byte 0xA030001
_0804AD70:
	.4byte 0x7030000
_0804AD74:
	.4byte 0x6030000
_0804AD78:
	.4byte 0x6010000
_0804AD7C:
	.4byte 0x6020000
_0804AD80:
	ldr r0, _0804AD98
	cmp r4, r0
	bne _0804AD88
	b _0804AF38
_0804AD88:
	cmp r4, r0
	bgt _0804ADA0
	ldr r0, _0804AD9C
	cmp r4, r0
	bne _0804AD94
	b _0804AF68
_0804AD94:
	b _0804AF9C
	.align 2, 0
_0804AD98:
	.4byte 0x7010000
_0804AD9C:
	.4byte 0x6030001
_0804ADA0:
	ldr r0, _0804ADAC
	cmp r4, r0
	bne _0804ADA8
	b _0804AF3C
_0804ADA8:
	b _0804AF9C
	.align 2, 0
_0804ADAC:
	.4byte 0x7020000
_0804ADB0:
	ldr r0, _0804ADD0
	cmp r4, r0
	bne _0804ADB8
	b _0804AF74
_0804ADB8:
	cmp r4, r0
	bgt _0804ADD8
	sub r0, #2
	cmp r4, r0
	bne _0804ADC4
	b _0804AF44
_0804ADC4:
	cmp r4, r0
	ble _0804ADCA
	b _0804AF70
_0804ADCA:
	ldr r0, _0804ADD4
	b _0804AE54
	.align 2, 0
_0804ADD0:
	.4byte 0x8010002
_0804ADD4:
	.4byte 0x7030001
_0804ADD8:
	ldr r0, _0804ADF0
	cmp r4, r0
	bne _0804ADE0
	b _0804AF4C
_0804ADE0:
	cmp r4, r0
	bgt _0804ADF8
	ldr r0, _0804ADF4
	cmp r4, r0
	bne _0804ADEC
	b _0804AF78
_0804ADEC:
	b _0804AF9C
	.align 2, 0
_0804ADF0:
	.4byte 0xA010001
_0804ADF4:
	.4byte 0x8010003
_0804ADF8:
	ldr r0, _0804AE04
_0804ADFA:
	cmp r4, r0
	bne _0804AE00
	b _0804AF54
_0804AE00:
	b _0804AF9C
	.align 2, 0
_0804AE04:
	.4byte 0xA020001
_0804AE08:
	ldr r0, _0804AE34
	cmp r4, r0
	bne _0804AE10
	b _0804AF78
_0804AE10:
	cmp r4, r0
	bgt _0804AE64
	ldr r0, _0804AE38
	cmp r4, r0
	bne _0804AE1C
	b _0804AF68
_0804AE1C:
	cmp r4, r0
	bgt _0804AE44
	ldr r0, _0804AE3C
	cmp r4, r0
	bne _0804AE28
	b _0804AF60
_0804AE28:
	ldr r0, _0804AE40
	cmp r4, r0
	bne _0804AE30
	b _0804AF64
_0804AE30:
	b _0804AF9C
	.align 2, 0
_0804AE34:
	.4byte 0xA080003
_0804AE38:
	.4byte 0xA060001
_0804AE3C:
	.4byte 0xA040001
_0804AE40:
	.4byte 0xA050001
_0804AE44:
	ldr r0, _0804AE5C
	cmp r4, r0
	bne _0804AE4C
	b _0804AF70
_0804AE4C:
	cmp r4, r0
	ble _0804AE52
	b _0804AF74
_0804AE52:
	ldr r0, _0804AE60
_0804AE54:
	cmp r4, r0
	bne _0804AE5A
	b _0804AF6C
_0804AE5A:
	b _0804AF9C
_0804AE5C:
	.4byte 0xA080001
_0804AE60:
	.4byte 0xA070001
_0804AE64:
	ldr r0, _0804AE88
	cmp r4, r0
	bne _0804AE6C
	b _0804AF8C
_0804AE6C:
	cmp r4, r0
	bgt _0804AEA0
	ldr r0, _0804AE8C
	cmp r4, r0
	bne _0804AE78
	b _0804AF80
_0804AE78:
	cmp r4, r0
	bgt _0804AE94
	ldr r0, _0804AE90
	cmp r4, r0
	bne _0804AE84
	b _0804AF7C
_0804AE84:
	b _0804AF9C
	.align 2, 0
_0804AE88:
	.4byte 0xE010000
_0804AE8C:
	.4byte 0xC010000
_0804AE90:
	.4byte 0xB010000
_0804AE94:
	ldr r0, _0804AE9C
	cmp r4, r0
	beq _0804AF88
	b _0804AF9C
_0804AE9C:
	.4byte 0xD010000
_0804AEA0:
	ldr r0, _0804AEB4
	cmp r4, r0
	beq _0804AF94
	cmp r4, r0
	bgt _0804AEBC
	ldr r0, _0804AEB8
	cmp r4, r0
	beq _0804AF90
	b _0804AF9C
	.align 2, 0
_0804AEB4:
	.4byte 0x10010000
_0804AEB8:
	.4byte 0xF010000
_0804AEBC:
	ldr r0, _0804AEC4
	cmp r4, r0
	beq _0804AF98
	b _0804AF9C
_0804AEC4:
	.4byte 0x11010000
_0804AEC8:
	mov r5, #1
	b _0804AFB0
_0804AECC:
	mov r5, #2
	b _0804AFB0
_0804AED0:
	mov r5, #3
	b _0804AFB0
_0804AED4:
	mov r5, #4
	b _0804AFB0
_0804AED8:
	mov r5, #5
	b _0804AFB0
_0804AEDC:
	mov r5, #6
	b _0804AFB0
_0804AEE0:
	mov r5, #7
	b _0804AFB0
_0804AEE4:
	mov r5, #8
	b _0804AFB0
_0804AEE8:
	mov r5, #9
	b _0804AF82
_0804AEEC:
	mov r5, #10
	mov r2, #0
	mov r10, r2
	b _0804AFB0
_0804AEF4:
	mov r5, #11
	b _0804AFB0
_0804AEF8:
	mov r5, #12
	b _0804AFB0
_0804AEFC:
	mov r5, #13
	b _0804AFB0
_0804AF00:
	mov r5, #14
	b _0804AFB0
_0804AF04:
	mov r5, #15
	b _0804AFB0
_0804AF08:
	mov r5, #16
	b _0804AFB0
_0804AF0C:
	mov r5, #17
	mov r3, #0
	mov r10, r3
	b _0804AFB0
_0804AF14:
	mov r5, #18
	b _0804AFB0
_0804AF18:
	mov r5, #19
	b _0804AFB0
_0804AF1C:
	mov r5, #20
	b _0804AFB0
_0804AF20:
	mov r5, #21
	b _0804AFB0
_0804AF24:
	mov r5, #22
	b _0804AFB0
_0804AF28:
	mov r5, #23
	b _0804AFB0
_0804AF2C:
	mov r5, #24
	b _0804AFB0
_0804AF30:
	mov r5, #25
	b _0804AFB0
_0804AF34:
	mov r5, #26
	b _0804AFB0
_0804AF38:
	mov r5, #27
	b _0804AFB0
_0804AF3C:
	mov r5, #28
	b _0804AFB0
_0804AF40:
	mov r5, #29
	b _0804AFB0
_0804AF44:
	mov r5, #30
	b _0804AFB0
_0804AF48:
	mov r5, #31
	b _0804AFB0
_0804AF4C:
	mov r5, #32
	b _0804AFB0
_0804AF50:
	mov r5, #49
	b _0804AFB0
_0804AF54:
	mov r5, #33
	mov r0, #0
	mov r10, r0
	b _0804AFB0
_0804AF5C:
	mov r5, #34
	b _0804AFB0
_0804AF60:
	mov r5, #35
	b _0804AFB0
_0804AF64:
	mov r5, #36
	b _0804AFB0
_0804AF68:
	mov r5, #37
	b _0804AFB0
_0804AF6C:
	mov r5, #38
	b _0804AFB0
_0804AF70:
	mov r5, #39
	b _0804AFB0
_0804AF74:
	mov r5, #40
	b _0804AFB0
_0804AF78:
	mov r5, #41
	b _0804AFB0
_0804AF7C:
	mov r5, #42
	b _0804AFB0
_0804AF80:
	mov r5, #43
_0804AF82:
	mov r1, #0
	mov r10, r1
	b _0804AFB0
_0804AF88:
	mov r5, #44
	b _0804AFB0
_0804AF8C:
	mov r5, #45
	b _0804AFB0
_0804AF90:
	mov r5, #46
	b _0804AFB0
_0804AF94:
	mov r5, #47
	b _0804AFB0
_0804AF98:
	mov r5, #48
	b _0804AFB0
_0804AF9C:
	ldr r0, _0804AFA8
	ldr r2, _0804AFAC
	add r1, r0, r2
	mov r0, #0
	strb r0, [r1, #0]
	b _0804B0D0
_0804AFA8:
	.4byte gUnk_03003670
_0804AFAC:
	.4byte 0x11F
_0804AFB0:
	mov r4, #0
	mov r3, r9
	strb r4, [r3, #2]
	mov r0, #192
	lsl r0, r0, #1
	mov r8, r0
	str r0, [r3, #72]
	mov r0, #35
	bl sub_080343D0
	mov r1, r9
	str r0, [r1, #80]
	str r4, [r1, #68]
	ldr r7, _0804B044
	ldr r2, _0804B048
	add r4, r7, r2
	add r1, r5, #0
	bl sub_08034400
	add r1, r4, #0
	bl sub_0804E428
	add r0, r4, #0
	bl sub_0804E56C
	add r6, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	add r5, r0, #0
	add r0, r4, #0
	mov r1, #14
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r2, #224
	lsl r2, r2, #7
	add r0, r5, #0
	add r1, r6, #0
	bl sub_08052E50
	add r0, r4, #0
	mov r1, r8
	mov r2, #14
	add r3, r7, #0
	bl sub_0804E8D4
	mov r5, #231
	lsl r5, r5, #6
	mov r3, #45
	add r3, r9
	mov r8, r3
	mov r4, #5
_0804B01C:
	add r0, r7, #0
	mov r1, #44
	add r2, r5, #0
	bl sub_08052E50
	add r5, #64
	add r7, #64
	sub r4, #1
	cmp r4, #0
	bge _0804B01C
	mov r1, r10
	cmp r1, #0
	bne _0804B04C
	mov r1, #6
	mov r2, r9
	strb r1, [r2, #2]
	mov r1, r10
	mov r3, r8
	strb r1, [r3, #0]
	b _0804B0BE
_0804B044:
	.4byte gUnk_0202B000
_0804B048:
	.4byte 0xFFFFD000
_0804B04C:
	mov r6, #0
	mov r0, #1
	mov r2, r8
	strb r0, [r2, #0]
	ldr r4, _0804B0E0
	add r0, r4, #0
	bl sub_080550FC
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r3, r9
	str r0, [r3, #76]
	mov r5, #128
	lsl r5, r5, #19
	add r0, r5, #0
	bl sub_080550FC
	lsl r0, r0, #16
	mov r2, r9
	ldr r1, [r2, #76]
	orr r1, r0
	str r1, [r2, #76]
	ldr r0, _0804B0E4
	mov r1, #176
	bl sub_080550D8
	ldr r0, _0804B0E8
	ldr r1, _0804B0EC
	bl sub_080550D8
	ldr r0, _0804B0F0
	mov r1, #176
	bl sub_080550D8
	ldr r0, _0804B0F4
	mov r1, #160
	bl sub_080550D8
	ldr r1, _0804B0F8
	add r0, r4, #0
	bl sub_080550D8
	ldr r0, _0804B0FC
	ldr r1, _0804B100
	bl sub_080550D8
	ldr r0, _0804B104
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r1, _0804B108
	add r0, r5, #0
	bl sub_080550D8
	mov r3, r9
	strb r6, [r3, #2]
_0804B0BE:
	ldr r1, _0804B10C
	mov r3, #143
	lsl r3, r3, #1
	add r2, r1, r3
	mov r1, #0
	strb r1, [r2, #0]
	mov r1, #2
	mov r2, r9
	strb r1, [r2, #1]
_0804B0D0:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804B0E0:
	.4byte 0x4000048
_0804B0E4:
	.4byte 0x4000040
_0804B0E8:
	.4byte 0x4000044
_0804B0EC:
	.4byte 0x3868
_0804B0F0:
	.4byte 0x4000042
_0804B0F4:
	.4byte 0x4000046
_0804B0F8:
	.4byte 0x1F3F
_0804B0FC:
	.4byte 0x4000050
_0804B100:
	.4byte 0x3F41
_0804B104:
	.4byte 0x4000052
_0804B108:
	.4byte 0x7F60
_0804B10C:
	.4byte gUnk_03003670
