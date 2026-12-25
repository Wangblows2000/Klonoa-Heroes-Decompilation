	thumb_func_start sub_0805AAC4
sub_0805AAC4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #192
	ldr r0, _0805ABC4
	ldr r0, [r0, #0]
	ldr r1, _0805ABC8
	add r0, r0, r1
	bl sub_080557FC
	ldr r0, _0805ABCC
	bl sub_0805644C
	mov r2, #0
	add r0, sp, #12
	strh r2, [r0, #0]
	mov r4, #1
	str r4, [sp, #164]
	mov r5, #1
	ldr r1, _0805ABD0
	mov r7, #128
	lsl r7, r7, #2
	add r0, r1, r7
	ldrh r0, [r0, #0]
	cmp r4, r0
	bge _0805AB68
	add r2, r1, #0
	add r2, #180
	mov r3, #255
	lsl r3, r3, #1
	add r4, r1, r3
	add r3, r0, #0
	add r6, r1, #0
	add r6, #20
	mov r1, sp
	add r1, #14
_0805AB10:
	str r6, [sp, #160]
	mov r7, #0
	ldrsh r0, [r2, r7]
	cmp r5, r0
	beq _0805AB62
	add r0, r6, #0
	add r0, #162
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r5, r0
	beq _0805AB62
	add r0, r6, #0
	add r0, #164
	str r0, [sp, #160]
	add r0, #160
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r5, r0
	beq _0805AB62
	ldr r0, [sp, #160]
	add r0, #162
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r5, r0
	beq _0805AB62
	mov r7, #164
	lsl r7, r7, #1
	add r0, r2, r7
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r5, r0
	beq _0805AB62
	mov r7, #0
	ldrsh r0, [r4, r7]
	cmp r5, r0
	beq _0805AB62
	strh r5, [r1, #0]
	add r1, #2
	ldr r0, [sp, #164]
	add r0, #1
	str r0, [sp, #164]
_0805AB62:
	add r5, #1
	cmp r5, r3
	blt _0805AB10
_0805AB68:
	ldr r2, [sp, #164]
	sub r2, #1
	add r0, sp, #12
	mov r1, #1
	bl sub_0805A474
	ldr r7, _0805ABD0
	ldr r1, [r7, #4]
	mov r0, #164
	mul r1, r0
	add r0, r7, #0
	add r0, #20
	add r1, r1, r0
	str r1, [sp, #160]
	mov r1, #8
	ldrsh r0, [r7, r1]
	cmp r0, #1
	bgt _0805ABE4
	ldr r0, _0805ABD4
	ldr r4, [r0, #0]
	ldr r6, _0805ABC8
	add r4, r4, r6
	ldr r5, _0805ABD8
	ldr r2, _0805ABDC
	add r0, r7, r2
	ldrh r0, [r0, #0]
	lsr r0, r0, #3
	mov r1, #6
	bl DivRem
	add r0, r0, r5
	ldrb r2, [r0, #0]
	add r0, r4, #0
	mov r1, #6
	mov r3, #1
	bl sub_080564CC
	ldr r0, _0805ABE0
	ldr r0, [r0, #0]
	add r0, r0, r6
	mov r1, #7
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	b _0805AC1A
_0805ABC4:
	.4byte gUnk_0828FD34
_0805ABC8:
	.4byte gUnk_0828FD20
_0805ABCC:
	.4byte gUnk_020316C0
_0805ABD0:
	.4byte gUnk_030069D0
_0805ABD4:
	.4byte gUnk_0828FDA4
_0805ABD8:
	.4byte gUnk_0825297C
_0805ABDC:
	.4byte 0x426
_0805ABE0:
	.4byte gUnk_0828FDAC
_0805ABE4:
	ldr r0, _0805AC50
	ldr r0, [r0, #0]
	ldr r5, _0805AC54
	add r0, r0, r5
	mov r1, #6
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, _0805AC58
	ldr r4, [r0, #0]
	add r4, r4, r5
	ldr r5, _0805AC5C
	ldr r3, _0805AC60
	add r0, r7, r3
	ldrh r0, [r0, #0]
	lsr r0, r0, #3
	mov r1, #6
	bl DivRem
	add r0, r0, r5
	ldrb r2, [r0, #0]
	add r0, r4, #0
	mov r1, #7
	mov r3, #1
	bl sub_080564CC
_0805AC1A:
	ldr r7, _0805AC64
	mov r4, #8
	ldrsh r0, [r7, r4]
	cmp r0, #1
	bgt _0805ACB4
	ldr r0, _0805AC68
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805ACB4
	ldr r0, _0805AC6C
	bl m4aSongNumStart
	mov r1, #133
	lsl r1, r1, #3
	add r0, r7, r1
	ldrh r1, [r0, #0]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r6, #0
	beq _0805AC70
	mov r0, #8
	str r0, [r7, #0]
	b _0805ACB4
_0805AC50:
	.4byte gUnk_0828FDA4
_0805AC54:
	.4byte gUnk_0828FD20
_0805AC58:
	.4byte gUnk_0828FDAC
_0805AC5C:
	.4byte gUnk_0825297C
_0805AC60:
	.4byte 0x426
_0805AC64:
	.4byte gUnk_030069D0
_0805AC68:
	.4byte gUnk_03005F60
_0805AC6C:
	.4byte 0x26F
_0805AC70:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0805ACAC
	ldr r0, [r7, #4]
	add r1, sp, #140
	mov r2, sp
	add r2, #142
	add r4, sp, #144
	add r5, sp, #152
	str r5, [sp, #0]
	add r3, r4, #0
	bl sub_0803EF94
	ldrh r1, [r4, #0]
	ldr r2, _0805ACA8
	add r0, r7, r2
	strh r1, [r0, #0]
	mov r3, #135
	lsl r3, r3, #3
	add r1, r7, r3
	ldr r0, [r5, #0]
	str r0, [r1, #0]
	str r6, [r7, #0]
	strh r6, [r7, #8]
	bl _0805B8D6
	.2byte 0x0
_0805ACA8:
	.4byte 0x43C
_0805ACAC:
	bl sub_0804F228
	bl _0805B8D6
_0805ACB4:
	ldr r0, _0805ACF8
	mov r4, #133
	lsl r4, r4, #3
	add r0, r0, r4
	ldrh r0, [r0, #0]
	mov r1, #7
	and r1, r0
	sub r0, r1, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bls _0805AD14
	cmp r1, #4
	beq _0805AD14
	ldr r0, _0805ACFC
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805AD00
	mov r0, #205
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #0
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
	b _0805AD14
	.align 2, 0
_0805ACF8:
	.4byte gUnk_030069D0
_0805ACFC:
	.4byte gUnk_03003670
_0805AD00:
	ldr r0, _0805AD38
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
_0805AD14:
	ldr r0, _0805AD3C
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805AD44
	ldr r0, _0805AD40
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
	b _0805AD5A
_0805AD38:
	.4byte 0x1C7
_0805AD3C:
	.4byte gUnk_03003670
_0805AD40:
	.4byte 0x1A9
_0805AD44:
	mov r0, #220
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #0
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
_0805AD5A:
	ldr r0, _0805AD94
	ldrh r3, [r0, #8]
	mov r7, #8
	ldrsh r1, [r0, r7]
	add r5, r0, #0
	cmp r1, #1
	bgt _0805ADF4
	ldr r2, _0805AD98
	ldrh r1, [r2, #10]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	beq _0805ADA0
	mov r0, #120
	bl m4aSongNumStart
	ldr r0, _0805AD9C
	add r1, r5, r0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0805ADC4
	mov r0, #1
	strh r0, [r1, #0]
	b _0805ADC4
_0805AD94:
	.4byte gUnk_030069D0
_0805AD98:
	.4byte gUnk_03005F60
_0805AD9C:
	.4byte 0x282
_0805ADA0:
	ldrh r1, [r2, #10]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805ADC4
	mov r0, #120
	bl m4aSongNumStart
	ldr r2, _0805ADE8
	add r1, r5, r2
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #1
	ble _0805ADC4
	strh r4, [r1, #0]
_0805ADC4:
	ldr r0, _0805ADEC
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	ldr r3, [sp, #160]
	add r3, #160
	str r3, [sp, #184]
	cmp r0, #0
	bne _0805ADD8
	b _0805AFCA
_0805ADD8:
	mov r0, #121
	bl m4aSongNumStart
	ldr r1, _0805ADF0
	mov r0, #2
	strh r0, [r1, #8]
	b _0805AFCA
	.align 2, 0
_0805ADE8:
	.4byte 0x282
_0805ADEC:
	.4byte gUnk_03005F60
_0805ADF0:
	.4byte gUnk_030069D0
_0805ADF4:
	ldr r2, _0805AE50
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	add r6, r2, #0
	cmp r0, #0
	beq _0805AE58
	sub r0, r3, #1
	strh r0, [r5, #8]
	ldr r4, [sp, #164]
	cmp r4, #0
	ble _0805AE28
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #1
	bgt _0805AE22
	mov r7, #161
	lsl r7, r7, #2
	add r0, r5, r7
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _0805AE28
_0805AE22:
	mov r0, #120
	bl m4aSongNumStart
_0805AE28:
	ldr r3, _0805AE54
	mov r2, #8
	ldrsh r0, [r3, r2]
	ldr r6, _0805AE50
	cmp r0, #1
	bgt _0805AED2
	mov r4, #161
	lsl r4, r4, #2
	add r1, r3, r4
	ldrh r2, [r1, #0]
	mov r7, #0
	ldrsh r0, [r1, r7]
	cmp r0, #0
	ble _0805AE48
	sub r0, r2, #1
	strh r0, [r1, #0]
_0805AE48:
	mov r0, #2
	strh r0, [r3, #8]
	b _0805AED2
	.align 2, 0
_0805AE50:
	.4byte gUnk_03005F60
_0805AE54:
	.4byte gUnk_030069D0
_0805AE58:
	ldrh r1, [r6, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805AED2
	add r0, r3, #1
	strh r0, [r5, #8]
	ldr r4, [sp, #164]
	add r4, #1
	ldr r0, [sp, #164]
	cmp r0, #0
	ble _0805AE8A
	mov r1, #8
	ldrsh r0, [r5, r1]
	mov r2, #161
	lsl r2, r2, #2
	add r1, r5, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	cmp r0, r4
	bgt _0805AE9E
	mov r0, #120
	bl m4aSongNumStart
_0805AE8A:
	mov r7, #8
	ldrsh r0, [r5, r7]
	mov r2, #161
	lsl r2, r2, #2
	add r1, r5, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	cmp r0, r4
	ble _0805AEAE
_0805AE9E:
	mov r4, #161
	lsl r4, r4, #2
	add r0, r5, r4
	ldrh r0, [r0, #0]
	sub r0, #1
	ldr r7, [sp, #164]
	sub r0, r7, r0
	strh r0, [r5, #8]
_0805AEAE:
	mov r1, #8
	ldrsh r0, [r5, r1]
	cmp r0, #5
	ble _0805AED2
	mov r2, #161
	lsl r2, r2, #2
	add r1, r5, r2
	mov r3, #0
	ldrsh r0, [r1, r3]
	add r0, #4
	ldr r4, [sp, #164]
	cmp r0, r4
	bge _0805AECE
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
_0805AECE:
	mov r0, #5
	strh r0, [r5, #8]
_0805AED2:
	ldr r7, [sp, #164]
	cmp r7, #4
	ble _0805AF68
	ldrh r1, [r6, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805AF28
	cmp r7, #0
	ble _0805AEFE
	ldr r0, _0805AF20
	mov r1, #161
	lsl r1, r1, #2
	add r0, r0, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r0, #4
	cmp r0, r7
	bge _0805AEFE
	mov r0, #120
	bl m4aSongNumStart
_0805AEFE:
	ldr r0, _0805AF20
	mov r3, #161
	lsl r3, r3, #2
	add r1, r0, r3
	ldrh r0, [r1, #0]
	add r0, #4
	strh r0, [r1, #0]
	mov r4, #0
	ldrsh r0, [r1, r4]
	add r0, #4
	ldr r6, _0805AF24
	ldr r7, [sp, #164]
	cmp r0, r7
	ble _0805AF68
	add r0, r7, #0
	sub r0, #4
	b _0805AF66
_0805AF20:
	.4byte gUnk_030069D0
_0805AF24:
	.4byte gUnk_03005F60
_0805AF28:
	ldrh r1, [r6, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805AF68
	ldr r0, [sp, #164]
	cmp r0, #0
	ble _0805AF4E
	ldr r0, _0805B040
	mov r1, #161
	lsl r1, r1, #2
	add r0, r0, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	ble _0805AF4E
	mov r0, #120
	bl m4aSongNumStart
_0805AF4E:
	ldr r0, _0805B040
	mov r3, #161
	lsl r3, r3, #2
	add r1, r0, r3
	ldrh r0, [r1, #0]
	sub r0, #4
	strh r0, [r1, #0]
	lsl r0, r0, #16
	ldr r6, _0805B044
	cmp r0, #0
	bge _0805AF68
	mov r0, #0
_0805AF66:
	strh r0, [r1, #0]
_0805AF68:
	add r0, r6, #0
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805AF80
	ldr r0, _0805B040
	mov r1, #0
	strh r1, [r0, #8]
	ldr r0, _0805B048
	bl m4aSongNumStart
_0805AF80:
	ldrh r1, [r6, #10]
	mov r0, #1
	and r0, r1
	ldr r4, [sp, #160]
	add r4, #160
	str r4, [sp, #184]
	cmp r0, #0
	beq _0805AFCA
	mov r0, #125
	bl m4aSongNumStart
	ldr r3, _0805B040
	ldr r7, _0805B04C
	add r0, r3, r7
	mov r1, #0
	ldrsh r2, [r0, r1]
	lsl r2, r2, #1
	add r2, r4, r2
	mov r4, #161
	lsl r4, r4, #2
	add r0, r3, r4
	mov r7, #0
	ldrsh r0, [r0, r7]
	mov r4, #8
	ldrsh r1, [r3, r4]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	mov r1, #0
	strh r0, [r2, #0]
	strh r1, [r3, #8]
	ldr r0, [r3, #4]
	bl sub_0803E190
_0805AFCA:
	ldr r4, _0805B040
	mov r7, #161
	lsl r7, r7, #2
	add r5, r4, r7
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #0
	ble _0805AFF2
	mov r0, #226
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #7
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #10
	mov r2, #104
	mov r3, #49
	bl sub_08052A88
_0805AFF2:
	mov r2, #0
	ldrsh r0, [r5, r2]
	add r0, #4
	ldr r3, [sp, #164]
	cmp r0, r3
	bge _0805B014
	mov r0, #226
	lsl r0, r0, #1
	ldr r1, _0805B050
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #10
	mov r2, #104
	mov r3, #120
	bl sub_08052A88
_0805B014:
	ldr r7, _0805B04C
	add r0, r4, r7
	mov r2, #0
	ldrsh r1, [r0, r2]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r5, r0, #3
	mov r3, #8
	ldrsh r0, [r4, r3]
	cmp r0, #1
	bgt _0805B058
	ldr r7, _0805B054
	add r0, r4, r7
	ldrh r0, [r0, #0]
	lsr r6, r0, #1
	mov r0, #7
	and r6, r0
	cmp r6, #4
	ble _0805B05A
	mov r0, #8
	sub r6, r0, r6
	b _0805B05A
_0805B040:
	.4byte gUnk_030069D0
_0805B044:
	.4byte gUnk_03005F60
_0805B048:
	.4byte 0x26F
_0805B04C:
	.4byte 0x282
_0805B050:
	.4byte 0x20004000
_0805B054:
	.4byte 0x426
_0805B058:
	mov r6, #0
_0805B05A:
	ldr r0, _0805B114
	mov r2, #88
	sub r2, r2, r6
	add r5, #13
	ldr r1, _0805B118
	mov r8, r1
	str r1, [sp, #0]
	mov r7, #0
	str r7, [sp, #4]
	mov r1, #6
	add r3, r5, #0
	bl sub_08052A88
	ldr r4, _0805B11C
	mov r2, #120
	sub r2, r2, r6
	mov r3, r8
	str r3, [sp, #0]
	str r7, [sp, #4]
	add r0, r4, #0
	mov r1, #6
	add r3, r5, #0
	bl sub_08052A88
	mov r2, #152
	sub r2, r2, r6
	mov r0, r8
	str r0, [sp, #0]
	str r7, [sp, #4]
	add r0, r4, #0
	mov r1, #6
	add r3, r5, #0
	bl sub_08052A88
	mov r2, #184
	sub r2, r2, r6
	mov r1, r8
	str r1, [sp, #0]
	str r7, [sp, #4]
	add r0, r4, #0
	mov r1, #6
	add r3, r5, #0
	bl sub_08052A88
	mov r2, #216
	sub r2, r2, r6
	mov r3, r8
	str r3, [sp, #0]
	str r7, [sp, #4]
	add r0, r4, #0
	mov r1, #6
	add r3, r5, #0
	bl sub_08052A88
	ldr r4, _0805B120
	mov r9, r4
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #1
	bgt _0805B13C
	ldr r3, _0805B124
	ldr r0, _0805B128
	add r0, r9
	mov r2, #0
	ldrsh r0, [r0, r2]
	lsl r0, r0, #1
	ldr r4, [sp, #184]
	add r0, r4, r0
	mov r7, #0
	ldrsh r0, [r0, r7]
	lsl r0, r0, #1
	ldr r1, _0805B12C
	add r1, r9
	add r0, r0, r1
	ldrh r2, [r0, #0]
	lsl r2, r2, #7
	ldr r0, [r3, #0]
	add r2, r2, r0
	ldr r0, _0805B130
	add r2, r2, r0
	ldr r3, _0805B134
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _0805B138
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #16
	bl sub_0805712C
	b _0805B208
	.align 2, 0
_0805B114:
	.4byte 0x212
_0805B118:
	.4byte 0x80004000
_0805B11C:
	.4byte 0x21A
_0805B120:
	.4byte gUnk_030069D0
_0805B124:
	.4byte gUnk_0825C88C
_0805B128:
	.4byte 0x282
_0805B12C:
	.4byte 0x202
_0805B130:
	.4byte gUnk_0825C8B0
_0805B134:
	.4byte gUnk_020316C0
_0805B138:
	.4byte 0x246
_0805B13C:
	ldr r0, _0805B508
	add r0, r9
	ldrh r0, [r0, #0]
	lsr r6, r0, #1
	mov r0, #7
	and r6, r0
	cmp r6, #4
	ble _0805B150
	mov r0, #8
	sub r6, r0, r6
_0805B150:
	mov r1, r9
	mov r2, #8
	ldrsh r4, [r1, r2]
	lsl r4, r4, #4
	ldr r0, _0805B50C
	mov r2, #92
	sub r2, r2, r6
	add r4, #29
	mov r3, r8
	str r3, [sp, #0]
	str r7, [sp, #4]
	mov r1, #7
	add r3, r4, #0
	bl sub_08052A88
	ldr r5, _0805B510
	mov r2, #124
	sub r2, r2, r6
	mov r0, r8
	str r0, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #7
	add r3, r4, #0
	bl sub_08052A88
	mov r2, #156
	sub r2, r2, r6
	mov r1, r8
	str r1, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #7
	add r3, r4, #0
	bl sub_08052A88
	mov r2, #188
	sub r2, r2, r6
	mov r3, r8
	str r3, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #7
	add r3, r4, #0
	bl sub_08052A88
	mov r2, #220
	sub r2, r2, r6
	mov r0, r8
	str r0, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r1, #7
	add r3, r4, #0
	bl sub_08052A88
	ldr r3, _0805B514
	mov r0, #161
	lsl r0, r0, #2
	add r0, r9
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r2, r9
	mov r4, #8
	ldrsh r1, [r2, r4]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _0805B518
	add r1, r9
	add r0, r0, r1
	ldrh r2, [r0, #0]
	lsl r2, r2, #7
	ldr r0, [r3, #0]
	add r2, r2, r0
	ldr r7, _0805B51C
	add r2, r2, r7
	ldr r3, _0805B520
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _0805B524
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #16
	bl sub_0805712C
_0805B208:
	mov r5, #0
	ldr r0, [sp, #160]
	add r0, #162
	str r0, [sp, #188]
	mov r1, sp
	add r1, #146
	str r1, [sp, #168]
	mov r2, sp
	add r2, #148
	str r2, [sp, #172]
	mov r3, sp
	add r3, #150
	str r3, [sp, #176]
	mov r4, sp
	add r4, #156
	str r4, [sp, #180]
	ldr r7, _0805B514
	mov r8, r7
	ldr r7, _0805B528
	mov r6, #1
	ldr r4, [sp, #184]
_0805B232:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	blt _0805B268
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	mov r3, r8
	ldr r1, [r3, #0]
	add r0, r0, r1
	ldr r1, _0805B514
	add r2, r0, r1
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	mov r3, #243
	lsl r3, r3, #1
	add r0, r0, r3
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #17
	add r1, r6, #0
	ldr r3, _0805B520
	bl sub_0805712C
_0805B268:
	add r6, #3
	add r4, #2
	add r5, #1
	cmp r5, #1
	ble _0805B232
	mov r0, #253
	lsl r0, r0, #6
	ldr r4, [sp, #184]
	mov r7, #0
	ldrsh r1, [r4, r7]
	mov r2, #9
	bl sub_08055834
	mov r0, #255
	lsl r0, r0, #6
	ldr r2, [sp, #188]
	mov r3, #0
	ldrsh r1, [r2, r3]
	mov r2, #15
	bl sub_08055834
	mov r0, #253
	lsl r0, r0, #1
	mov r5, #128
	lsl r5, r5, #23
	str r5, [sp, #0]
	mov r4, #0
	str r4, [sp, #4]
	mov r1, #9
	mov r2, #104
	mov r3, #8
	bl sub_08052A88
	mov r0, #255
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #104
	mov r3, #32
	bl sub_08052A88
	mov r5, #0
	ldr r2, _0805B52C
	mov r4, #161
	lsl r4, r4, #2
	add r1, r2, r4
	mov r7, #0
	ldrsh r0, [r1, r7]
	ldr r3, [sp, #164]
	cmp r0, r3
	bge _0805B364
	mov r10, r1
	mov r4, #56
	mov r9, r4
	ldr r6, _0805B530
	mov r7, #7
	mov r8, r7
	ldr r7, _0805B534
_0805B2DE:
	mov r1, r10
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r3, _0805B528
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r4, _0805B514
	ldr r1, [r4, #0]
	add r0, r0, r1
	add r2, r0, r4
	mov r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r1, r8
	ldr r3, _0805B520
	bl sub_0805712C
	mov r1, r10
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r1, [r0, #0]
	add r4, r5, #0
	add r4, #11
	add r0, r6, #0
	add r2, r4, #0
	bl sub_08055834
	asr r0, r6, #5
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	add r1, r4, #0
	mov r2, #104
	mov r3, r9
	bl sub_08052A88
	mov r3, #16
	add r9, r3
	add r6, #128
	mov r4, #2
	add r8, r4
	add r7, #16
	add r5, #1
	cmp r5, #3
	bgt _0805B364
	mov r1, r10
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	ldr r3, [sp, #164]
	cmp r0, r3
	blt _0805B2DE
_0805B364:
	mov r3, #192
	lsl r3, r3, #24
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805B538
	str r4, [sp, #0]
	mov r0, #128
	mov r1, #64
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805B53C
	str r4, [sp, #0]
	mov r0, #192
	mov r1, #0
	mov r2, #80
	bl sub_08052BCC
	mov r0, #128
	lsl r0, r0, #1
	mov r3, #128
	lsl r3, r3, #24
	str r4, [sp, #0]
	mov r1, #64
	mov r2, #80
	bl sub_08052BCC
	mov r0, #144
	lsl r0, r0, #1
	mov r4, #128
	lsl r4, r4, #23
	str r4, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #0
	mov r3, #0
	bl sub_08052A88
	mov r0, #146
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #16
	mov r3, #0
	bl sub_08052A88
	mov r0, #148
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #32
	mov r3, #0
	bl sub_08052A88
	mov r0, #150
	lsl r0, r0, #1
	mov r4, #128
	lsl r4, r4, #7
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #0
	mov r3, #16
	bl sub_08052A88
	mov r0, #151
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #16
	mov r3, #16
	bl sub_08052A88
	mov r0, #152
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #32
	mov r3, #16
	bl sub_08052A88
	bl sub_0805A5AC
	bl sub_0805517C
	ldr r4, [sp, #160]
	ldrh r0, [r4, #0]
	ldr r6, _0805B520
	mov r1, #19
	str r1, [sp, #0]
	mov r1, #7
	mov r2, #0
	add r3, r6, #0
	bl sub_08057300
	ldr r7, _0805B52C
	ldr r0, [r7, #4]
	ldr r1, [sp, #180]
	str r1, [sp, #0]
	ldr r1, [sp, #168]
	ldr r2, [sp, #172]
	ldr r3, [sp, #176]
	bl sub_0803EF94
	ldr r0, _0805B540
	str r0, [sp, #0]
	mov r4, #2
	str r4, [sp, #4]
	mov r0, #1
	mov r1, #3
	mov r2, #3
	mov r3, #1
	bl sub_0805646C
	ldr r2, [sp, #168]
	mov r3, #0
	ldrsh r0, [r2, r3]
	str r4, [sp, #0]
	mov r1, #4
	mov r2, #3
	add r3, r6, #0
	bl sub_08057300
	mov r0, #34
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #7
	mov r2, #3
	add r3, r6, #0
	bl sub_08057300
	ldr r4, [sp, #172]
	mov r1, #0
	ldrsh r0, [r4, r1]
	ldr r1, _0805B544
	str r1, [sp, #0]
	mov r1, #8
	mov r2, #3
	add r3, r6, #0
	bl sub_08057300
	ldr r2, [sp, #184]
	mov r3, #0
	ldrsh r0, [r2, r3]
	ldr r4, [sp, #188]
	mov r2, #0
	ldrsh r1, [r4, r2]
	bl sub_0805A5E4
	add r5, r0, #0
	mov r3, #6
	mov r8, r3
	str r3, [sp, #0]
	mov r1, #5
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
	mov r4, #8
	ldrsh r0, [r7, r4]
	cmp r0, #1
	ble _0805B578
	mov r1, #161
	lsl r1, r1, #2
	add r0, r7, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	mov r3, #8
	ldrsh r1, [r7, r3]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	ldr r4, _0805B548
	add r1, r7, r4
	ldrh r1, [r1, #0]
	mov r2, #1
	eor r1, r2
	lsl r1, r1, #16
	asr r1, r1, #15
	ldr r7, [sp, #184]
	add r1, r7, r1
	mov r2, #0
	ldrsh r1, [r1, r2]
	bl sub_0805A5E4
	add r4, r0, #0
	mov r0, #70
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #8
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
	cmp r4, r5
	b _0805B54C
	.align 2, 0
_0805B508:
	.4byte 0x426
_0805B50C:
	.4byte 0x222
_0805B510:
	.4byte 0x22A
_0805B514:
	.4byte gUnk_0825C88C
_0805B518:
	.4byte 0x202
_0805B51C:
	.4byte gUnk_0825C8B0
_0805B520:
	.4byte gUnk_020316C0
_0805B524:
	.4byte 0x246
_0805B528:
	.4byte gUnk_03006BD2
_0805B52C:
	.4byte gUnk_030069D0
_0805B530:
	.4byte 0x4040
_0805B534:
	.4byte 0x206
_0805B538:
	.4byte 0xC0008000
_0805B53C:
	.4byte 0xC0004000
_0805B540:
	.4byte 0x12B
_0805B544:
	.4byte 0x402
_0805B548:
	.4byte 0x282
_0805B54C:
	ble _0805B552
	mov r0, #7
	b _0805B558
_0805B552:
	cmp r4, r5
	bge _0805B568
	mov r0, #8
_0805B558:
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
	b _0805B578
_0805B568:
	mov r3, r8
	str r3, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
_0805B578:
	ldr r4, [sp, #184]
	mov r7, #0
	ldrsh r0, [r4, r7]
	ldr r2, [sp, #188]
	mov r3, #0
	ldrsh r1, [r2, r3]
	bl sub_0805A674
	add r5, r0, #0
	ldr r6, _0805B5F4
	mov r7, #6
	str r7, [sp, #0]
	mov r1, #5
	mov r2, #15
	add r3, r6, #0
	bl sub_08057300
	ldr r2, _0805B5F8
	mov r4, #8
	ldrsh r0, [r2, r4]
	cmp r0, #1
	ble _0805B624
	mov r1, #161
	lsl r1, r1, #2
	add r0, r2, r1
	mov r3, #0
	ldrsh r0, [r0, r3]
	mov r4, #8
	ldrsh r1, [r2, r4]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	ldr r3, _0805B5FC
	add r1, r2, r3
	ldrh r1, [r1, #0]
	mov r2, #1
	eor r1, r2
	lsl r1, r1, #16
	asr r1, r1, #15
	ldr r4, [sp, #184]
	add r1, r4, r1
	mov r2, #0
	ldrsh r1, [r1, r2]
	bl sub_0805A674
	add r4, r0, #0
	mov r0, #70
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #8
	mov r2, #15
	add r3, r6, #0
	bl sub_08057300
	cmp r4, r5
	ble _0805B600
	mov r0, #7
	b _0805B606
	.align 2, 0
_0805B5F4:
	.4byte gUnk_020316C0
_0805B5F8:
	.4byte gUnk_030069D0
_0805B5FC:
	.4byte 0x282
_0805B600:
	cmp r4, r5
	bge _0805B616
	mov r0, #8
_0805B606:
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #15
	add r3, r6, #0
	bl sub_08057300
	b _0805B624
_0805B616:
	str r7, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #15
	add r3, r6, #0
	bl sub_08057300
_0805B624:
	ldr r3, [sp, #184]
	mov r4, #0
	ldrsh r0, [r3, r4]
	ldr r7, [sp, #188]
	mov r2, #0
	ldrsh r1, [r7, r2]
	bl sub_0805A704
	add r5, r0, #0
	ldr r6, _0805B6A0
	mov r7, #6
	str r7, [sp, #0]
	mov r1, #5
	mov r2, #16
	add r3, r6, #0
	bl sub_08057300
	ldr r2, _0805B6A4
	mov r3, #8
	ldrsh r0, [r2, r3]
	cmp r0, #1
	ble _0805B6CC
	mov r4, #161
	lsl r4, r4, #2
	add r0, r2, r4
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r3, #8
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	sub r4, #2
	add r1, r2, r4
	ldrh r1, [r1, #0]
	mov r2, #1
	eor r1, r2
	lsl r1, r1, #16
	asr r1, r1, #15
	ldr r2, [sp, #184]
	add r1, r2, r1
	mov r3, #0
	ldrsh r1, [r1, r3]
	bl sub_0805A704
	add r4, r0, #0
	mov r0, #70
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #8
	mov r2, #16
	add r3, r6, #0
	bl sub_08057300
	cmp r4, r5
	ble _0805B6A8
	mov r0, #7
	b _0805B6AE
	.align 2, 0
_0805B6A0:
	.4byte gUnk_020316C0
_0805B6A4:
	.4byte gUnk_030069D0
_0805B6A8:
	cmp r4, r5
	bge _0805B6BE
	mov r0, #8
_0805B6AE:
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #16
	add r3, r6, #0
	bl sub_08057300
	b _0805B6CC
_0805B6BE:
	str r7, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #16
	add r3, r6, #0
	bl sub_08057300
_0805B6CC:
	ldr r4, [sp, #184]
	mov r7, #0
	ldrsh r0, [r4, r7]
	ldr r2, [sp, #188]
	mov r3, #0
	ldrsh r1, [r2, r3]
	bl sub_0805A7A0
	add r5, r0, #0
	ldr r6, _0805B748
	mov r7, #6
	str r7, [sp, #0]
	mov r1, #5
	mov r2, #17
	add r3, r6, #0
	bl sub_08057300
	ldr r2, _0805B74C
	mov r4, #8
	ldrsh r0, [r2, r4]
	cmp r0, #1
	ble _0805B778
	mov r1, #161
	lsl r1, r1, #2
	add r0, r2, r1
	mov r3, #0
	ldrsh r0, [r0, r3]
	mov r4, #8
	ldrsh r1, [r2, r4]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	ldr r3, _0805B750
	add r1, r2, r3
	ldrh r1, [r1, #0]
	mov r2, #1
	eor r1, r2
	lsl r1, r1, #16
	asr r1, r1, #15
	ldr r4, [sp, #184]
	add r1, r4, r1
	mov r2, #0
	ldrsh r1, [r1, r2]
	bl sub_0805A7A0
	add r4, r0, #0
	mov r0, #70
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #8
	mov r2, #17
	add r3, r6, #0
	bl sub_08057300
	cmp r4, r5
	ble _0805B754
	mov r0, #7
	b _0805B75A
	.align 2, 0
_0805B748:
	.4byte gUnk_020316C0
_0805B74C:
	.4byte gUnk_030069D0
_0805B750:
	.4byte 0x282
_0805B754:
	cmp r4, r5
	bge _0805B76A
	mov r0, #8
_0805B75A:
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #17
	add r3, r6, #0
	bl sub_08057300
	b _0805B778
_0805B76A:
	str r7, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #17
	add r3, r6, #0
	bl sub_08057300
_0805B778:
	ldr r3, [sp, #184]
	mov r4, #0
	ldrsh r0, [r3, r4]
	ldr r7, [sp, #188]
	mov r2, #0
	ldrsh r1, [r7, r2]
	bl sub_0805A83C
	add r5, r0, #0
	ldr r6, _0805B7F4
	mov r7, #6
	str r7, [sp, #0]
	mov r1, #5
	mov r2, #18
	add r3, r6, #0
	bl sub_08057300
	ldr r2, _0805B7F8
	mov r3, #8
	ldrsh r0, [r2, r3]
	cmp r0, #1
	ble _0805B820
	mov r4, #161
	lsl r4, r4, #2
	add r0, r2, r4
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r3, #8
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	sub r0, #2
	lsl r0, r0, #1
	add r0, sp
	add r0, #12
	ldrh r0, [r0, #0]
	sub r4, #2
	add r1, r2, r4
	ldrh r1, [r1, #0]
	mov r2, #1
	eor r1, r2
	lsl r1, r1, #16
	asr r1, r1, #15
	ldr r2, [sp, #184]
	add r1, r2, r1
	mov r3, #0
	ldrsh r1, [r1, r3]
	bl sub_0805A83C
	add r4, r0, #0
	mov r0, #70
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #8
	mov r2, #18
	add r3, r6, #0
	bl sub_08057300
	cmp r4, r5
	ble _0805B7FC
	mov r0, #7
	b _0805B802
	.align 2, 0
_0805B7F4:
	.4byte gUnk_020316C0
_0805B7F8:
	.4byte gUnk_030069D0
_0805B7FC:
	cmp r4, r5
	bge _0805B812
	mov r0, #8
_0805B802:
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #18
	add r3, r6, #0
	bl sub_08057300
	b _0805B820
_0805B812:
	str r7, [sp, #0]
	add r0, r4, #0
	mov r1, #9
	mov r2, #18
	add r3, r6, #0
	bl sub_08057300
_0805B820:
	ldr r6, _0805B8E8
	ldr r5, _0805B8EC
	add r0, r5, #0
	add r0, #254
	ldrh r1, [r6, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0805B83E
	ldr r1, _0805B8F0
	mov r0, #6
	str r0, [r1, #0]
	mov r0, #129
	bl m4aSongNumStart
_0805B83E:
	ldr r4, _0805B8F0
	mov r0, #133
	lsl r0, r0, #3
	add r7, r4, r0
	ldrh r0, [r7, #0]
	mov r1, #7
	and r1, r0
	sub r0, r1, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bls _0805B8CE
	cmp r1, #4
	beq _0805B8CE
	add r0, r5, #0
	add r0, #252
	ldrh r1, [r6, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0805B8CE
	ldr r0, [r4, #4]
	add r0, #1
	str r0, [r4, #4]
	ldr r0, _0805B8F4
	bl m4aSongNumStart
	ldr r0, [r4, #4]
	mov r1, #3
	bl DivRem
	str r0, [r4, #4]
	cmp r0, #0
	bne _0805B890
	ldrh r1, [r7, #0]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0805B890
	str r2, [r4, #4]
_0805B890:
	ldr r0, _0805B8F0
	ldr r1, [r0, #4]
	add r5, r0, #0
	cmp r1, #1
	bne _0805B8AE
	mov r1, #133
	lsl r1, r1, #3
	add r0, r5, r1
	ldrh r1, [r0, #0]
	mov r2, #2
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0805B8AE
	str r2, [r5, #4]
_0805B8AE:
	ldr r0, [r5, #4]
	cmp r0, #2
	bne _0805B8CA
	mov r2, #133
	lsl r2, r2, #3
	add r0, r5, r2
	ldrh r1, [r0, #0]
	mov r0, #4
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	bne _0805B8CA
	str r0, [r5, #4]
_0805B8CA:
	bl sub_08055E50
_0805B8CE:
	ldr r0, _0805B8F8
	mov r1, #7
	bl sub_08056438
	.global _0805B8D6
	.thumb_func
_0805B8D6:
	add sp, #192
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805B8E8:
	.4byte gUnk_03005F60
_0805B8EC:
	.4byte gUnk_03003670
_0805B8F0:
	.4byte gUnk_030069D0
_0805B8F4:
	.4byte 0x277
_0805B8F8:
	.4byte gUnk_020316C0
