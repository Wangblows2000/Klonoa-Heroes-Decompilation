	thumb_func_start sub_08063B48
sub_08063B48:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #32
	mov r8, r0
	mov r0, #0
	str r0, [sp, #12]
	mov r1, #0
	str r1, [sp, #16]
	mov r2, #0
	str r2, [sp, #20]
	mov r3, #0
	str r3, [sp, #24]
	ldr r0, _08063B90
	ldr r2, [r0, #4]
	mov r1, #164
	mul r1, r2
	add r0, #20
	add r1, r1, r0
	mov r10, r1
	ldr r0, _08063B94
	ldr r0, [r0, #0]
	ldr r4, _08063B98
	add r4, r0, r4
	str r4, [sp, #28]
	mov r0, r8
	cmp r0, #1
	beq _08063BAE
	cmp r0, #1
	bgt _08063B9C
	cmp r0, #0
	beq _08063BA8
	b _08063BBE
	.align 2, 0
_08063B90:
	.4byte gUnk_030069D0
_08063B94:
	.4byte gUnk_0828FE54
_08063B98:
	.4byte gUnk_0828FD20
_08063B9C:
	mov r1, r8
	cmp r1, #2
	beq _08063BB4
	cmp r1, #3
	beq _08063BBA
	b _08063BBE
_08063BA8:
	bl sub_0806317C
	b _08063BBE
_08063BAE:
	bl sub_080632B4
	b _08063BBE
_08063BB4:
	bl sub_080633F8
	b _08063BBE
_08063BBA:
	bl sub_080635A0
_08063BBE:
	ldr r0, _08063C18
	mov r2, #194
	lsl r2, r2, #1
	add r6, r0, r2
	ldr r3, [r6, #0]
	cmp r3, #0
	bgt _08063C34
	ldr r0, _08063C1C
	ldr r2, [r0, #0]
	ldr r3, _08063C20
	add r2, r2, r3
	ldr r0, [r2, #92]
	add r2, r2, r0
	ldr r3, _08063C24
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _08063C28
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	ldr r0, _08063C2C
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	bne _08063BFC
	b _08064204
_08063BFC:
	ldr r2, _08063C30
	mov r1, #0
	strh r1, [r2, #8]
	mov r4, #161
	lsl r4, r4, #2
	add r0, r2, r4
	strh r1, [r0, #0]
	mov r0, r8
	cmp r0, #1
	bls _08063C12
	b _08064200
_08063C12:
	mov r0, #6
	b _08064202
	.align 2, 0
_08063C18:
	.4byte gUnk_03006E10
_08063C1C:
	.4byte gUnk_0828FE54
_08063C20:
	.4byte gUnk_0828FD20
_08063C24:
	.4byte gUnk_020316C0
_08063C28:
	.4byte 0x312
_08063C2C:
	.4byte gUnk_03005F60
_08063C30:
	.4byte gUnk_030069D0
_08063C34:
	ldr r2, _08063C8C
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	add r7, r2, #0
	cmp r0, #0
	beq _08063C94
	ldr r1, _08063C90
	ldrh r0, [r1, #8]
	sub r0, #1
	strh r0, [r1, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08063C5E
	mov r2, #161
	lsl r2, r2, #2
	add r0, r1, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	ble _08063C64
_08063C5E:
	mov r0, #120
	bl m4aSongNumStart
_08063C64:
	ldr r3, _08063C90
	mov r4, #8
	ldrsh r0, [r3, r4]
	ldr r7, _08063C8C
	cmp r0, #0
	bge _08063CE0
	mov r0, #161
	lsl r0, r0, #2
	add r1, r3, r0
	ldrh r2, [r1, #0]
	mov r4, #0
	ldrsh r0, [r1, r4]
	cmp r0, #0
	ble _08063C84
	sub r0, r2, #1
	strh r0, [r1, #0]
_08063C84:
	mov r0, #0
	strh r0, [r3, #8]
	b _08063CE0
	.align 2, 0
_08063C8C:
	.4byte gUnk_03005F60
_08063C90:
	.4byte gUnk_030069D0
_08063C94:
	ldrh r1, [r7, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08063CE0
	ldr r4, _08063D34
	ldrh r0, [r4, #8]
	add r0, #1
	strh r0, [r4, #8]
	mov r0, #8
	ldrsh r1, [r4, r0]
	mov r2, #161
	lsl r2, r2, #2
	add r5, r4, r2
	mov r2, #0
	ldrsh r0, [r5, r2]
	add r1, r1, r0
	sub r0, r3, #1
	cmp r1, r0
	bgt _08063CC2
	mov r0, #120
	bl m4aSongNumStart
_08063CC2:
	mov r3, #8
	ldrsh r0, [r4, r3]
	cmp r0, #4
	ble _08063CE0
	mov r1, #0
	ldrsh r0, [r5, r1]
	add r0, #5
	ldr r1, [r6, #0]
	cmp r0, r1
	bge _08063CDC
	ldrh r0, [r5, #0]
	add r0, #1
	strh r0, [r5, #0]
_08063CDC:
	mov r0, #4
	strh r0, [r4, #8]
_08063CE0:
	ldrh r1, [r7, #10]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _08063D3C
	ldr r0, _08063D34
	mov r2, #161
	lsl r2, r2, #2
	add r4, r0, r2
	mov r3, #0
	ldrsh r1, [r4, r3]
	add r1, #5
	ldr r0, _08063D38
	mov r2, #194
	lsl r2, r2, #1
	add r5, r0, r2
	ldr r0, [r5, #0]
	cmp r1, r0
	bge _08063D10
	mov r0, #120
	bl m4aSongNumStart
_08063D10:
	ldrh r0, [r4, #0]
	add r0, #5
	strh r0, [r4, #0]
	mov r3, #0
	ldrsh r0, [r4, r3]
	add r0, #5
	ldr r1, [r5, #0]
	cmp r0, r1
	ble _08063D6A
	sub r0, r1, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08063D6A
	mov r0, #0
	strh r0, [r4, #0]
	b _08063D6A
	.align 2, 0
_08063D34:
	.4byte gUnk_030069D0
_08063D38:
	.4byte gUnk_03006E10
_08063D3C:
	ldrh r1, [r7, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08063D6A
	ldr r0, _08063D7C
	mov r1, #161
	lsl r1, r1, #2
	add r4, r0, r1
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _08063D5C
	mov r0, #120
	bl m4aSongNumStart
_08063D5C:
	ldrh r0, [r4, #0]
	sub r0, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08063D6A
	strh r5, [r4, #0]
_08063D6A:
	mov r3, r8
	cmp r3, #1
	beq _08063D92
	cmp r3, #1
	bgt _08063D80
	cmp r3, #0
	beq _08063D8C
	b _08063DA2
	.align 2, 0
_08063D7C:
	.4byte gUnk_030069D0
_08063D80:
	mov r4, r8
	cmp r4, #2
	beq _08063D98
	cmp r4, #3
	beq _08063D9E
	b _08063DA2
_08063D8C:
	bl sub_080631E0
	b _08063DA2
_08063D92:
	bl sub_08063320
	b _08063DA2
_08063D98:
	bl sub_080634B0
	b _08063DA2
_08063D9E:
	bl sub_080635F0
_08063DA2:
	ldr r4, _08063DFC
	mov r1, #194
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r1, [r0, #0]
	cmp r1, #0
	bgt _08063DB2
	b _080641A4
_08063DB2:
	mov r2, #0
	mov r9, r2
	ldr r7, _08063E00
	mov r3, #8
	ldrsh r0, [r7, r3]
	sub r1, #1
	cmp r0, r1
	ble _08063DC4
	strh r1, [r7, #8]
_08063DC4:
	mov r1, #8
	ldrsh r0, [r7, r1]
	cmp r0, #4
	ble _08063DD0
	mov r0, #4
	strh r0, [r7, #8]
_08063DD0:
	ldr r2, _08063E04
	add r3, r7, r2
	ldrh r0, [r3, #0]
	lsr r0, r0, #2
	mov r1, #7
	and r0, r1
	mov r0, #253
	lsl r0, r0, #1
	mov r1, #8
	ldrsh r2, [r7, r1]
	ldrh r3, [r3, #0]
	mov r1, #2
	bl sub_08056FF4
	mov r2, r8
	cmp r2, #1
	beq _08063E7C
	cmp r2, #1
	bgt _08063E08
	cmp r2, #0
	beq _08063E16
	b _080640AE
_08063DFC:
	.4byte gUnk_03006E10
_08063E00:
	.4byte gUnk_030069D0
_08063E04:
	.4byte 0x426
_08063E08:
	mov r3, r8
	cmp r3, #2
	beq _08063EE8
	cmp r3, #3
	bne _08063E14
	b _08063F9C
_08063E14:
	b _080640AE
_08063E16:
	ldr r2, _08063E70
	mov r1, #8
	ldrsh r0, [r7, r1]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r7, r3
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #130
	lsl r3, r3, #1
	add r1, r4, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	mov r0, r10
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #12]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08063E74
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _08063E78
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r9, r0
	ldr r0, [sp, #12]
	bl sub_08061720
	b _080640AE
_08063E70:
	.4byte gUnk_0825C884
_08063E74:
	.4byte gUnk_020316C0
_08063E78:
	.4byte 0x312
_08063E7C:
	ldr r2, _08063ED8
	mov r1, #8
	ldrsh r0, [r7, r1]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r7, r3
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #130
	lsl r3, r3, #1
	add r1, r4, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	mov r0, r10
	add r0, #92
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r4, _08063EDC
	add r0, r0, r4
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #16]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08063EE0
	mov r0, r8
	str r0, [sp, #0]
	ldr r0, _08063EE4
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r9, r0
	ldr r0, [sp, #16]
	bl sub_08061A5C
	b _080640AE
_08063ED8:
	.4byte gUnk_0825C888
_08063EDC:
	.4byte gUnk_0825C884
_08063EE0:
	.4byte gUnk_020316C0
_08063EE4:
	.4byte 0x312
_08063EE8:
	ldr r2, _08063F78
	mov r1, #8
	ldrsh r0, [r7, r1]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r7, r3
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #130
	lsl r3, r3, #1
	add r1, r4, r3
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r4, _08063F7C
	add r1, r7, r4
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _08063F80
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #20]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08063F84
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _08063F88
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r9, r0
	ldr r0, _08063F8C
	ldr r0, [r0, #0]
	ldr r2, _08063F90
	add r6, r0, r2
	ldr r3, [sp, #20]
	ldrh r0, [r3, #26]
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r0, [r0, #4]
	add r6, r6, r0
	add r0, r6, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08063F94
	add r0, r6, #0
	bl sub_080564F4
	ldr r0, _08063F98
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	b _080640AE
_08063F78:
	.4byte gUnk_0825C88C
_08063F7C:
	.4byte 0x202
_08063F80:
	.4byte gUnk_0825C884
_08063F84:
	.4byte gUnk_020316C0
_08063F88:
	.4byte 0x312
_08063F8C:
	.4byte gUnk_0828FD94
_08063F90:
	.4byte gUnk_0828FD20
_08063F94:
	.4byte 0x144C0
_08063F98:
	.4byte 0x226
_08063F9C:
	ldr r2, _080640EC
	mov r1, #8
	ldrsh r0, [r7, r1]
	mov r3, #161
	lsl r3, r3, #2
	add r5, r7, r3
	mov r3, #0
	ldrsh r1, [r5, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r4, r4, r1
	add r0, r0, r4
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r3, _080640F0
	add r0, r0, r3
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #24]
	add r2, r1, #0
	add r2, #8
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _080640F4
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	ldr r3, _080640F8
	bl sub_0805712C
	mov r9, r0
	ldr r0, _080640FC
	ldr r0, [r0, #0]
	ldr r1, _08064100
	mov r10, r1
	add r6, r0, r1
	ldr r2, [sp, #24]
	ldrh r0, [r2, #26]
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r0, [r0, #0]
	add r6, r6, r0
	add r0, r6, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08064104
	add r0, r6, #0
	bl sub_080564F4
	ldr r0, _08064108
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	mov r3, #8
	ldrsh r0, [r7, r3]
	mov r2, #0
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldr r3, _0806410C
	add r1, r7, r3
	ldrh r0, [r0, #0]
	add r1, r1, r0
	mov r7, #0
	ldrsb r7, [r1, r7]
	cmp r7, #9
	ble _0806406C
	ldr r0, _08064110
	ldr r4, [r0, #0]
	sub r0, #68
	add r4, r4, r0
	ldr r5, _08064114
	add r0, r7, #0
	mov r1, #10
	bl __divsi3
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r2, _080640F8
	ldr r3, _08064118
	add r1, r2, r3
	ldr r4, _0806411C
	add r0, r4, #0
	strh r0, [r1, #0]
_0806406C:
	ldr r6, _08064110
	ldr r4, [r6, #0]
	add r4, r10
	mov r5, #246
	lsl r5, r5, #7
	add r0, r7, #0
	mov r1, #10
	bl DivRem
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r0, _080640F8
	ldr r2, _08064120
	add r1, r0, r2
	ldr r3, _08064124
	add r0, r3, #0
	strh r0, [r1, #0]
	ldr r0, [r6, #0]
	add r0, r10
	ldr r1, _08064128
	mov r2, #89
	bl sub_08056508
	ldr r4, _080640F8
	ldr r0, _0806412C
	add r1, r4, r0
	ldr r2, _08064130
	add r0, r2, #0
	strh r0, [r1, #0]
_080640AE:
	ldr r3, [sp, #28]
	ldr r0, [r3, #80]
	add r3, r3, r0
	mov r10, r3
	mov r0, r9
	add r0, #10
	ldr r4, _080640F8
	mov r1, #1
	str r1, [sp, #0]
	mov r2, r9
	lsl r1, r2, #1
	ldr r3, _080640F4
	add r1, r1, r3
	str r1, [sp, #4]
	mov r1, #20
	str r1, [sp, #8]
	mov r1, #14
	mov r2, r10
	add r3, r4, #0
	bl sub_0805712C
	add r7, r0, #0
	add r7, #1
	mov r0, r8
	cmp r0, #1
	beq _08064144
	cmp r0, #1
	bgt _08064134
	cmp r0, #0
	beq _08064140
	b _08064168
_080640EC:
	.4byte gUnk_0825C890
_080640F0:
	.4byte gUnk_0825C884
_080640F4:
	.4byte 0x312
_080640F8:
	.4byte gUnk_020316C0
_080640FC:
	.4byte gUnk_0828FD98
_08064100:
	.4byte gUnk_0828FD20
_08064104:
	.4byte 0x144C0
_08064108:
	.4byte 0x226
_0806410C:
	.4byte 0x392
_08064110:
	.4byte gUnk_0828FD64
_08064114:
	.4byte 0x7AE0
_08064118:
	.4byte 0x44A
_0806411C:
	.4byte 0x41D7
_08064120:
	.4byte 0x44C
_08064124:
	.4byte 0x41D8
_08064128:
	.4byte 0x7AC0
_0806412C:
	.4byte 0x44E
_08064130:
	.4byte 0x41D6
_08064134:
	mov r1, r8
	cmp r1, #2
	beq _0806414A
	cmp r1, #3
	beq _08064150
	b _08064168
_08064140:
	ldr r2, [sp, #12]
	b _08064152
_08064144:
	ldr r3, [sp, #16]
	ldr r0, [r3, #64]
	b _08064154
_0806414A:
	ldr r1, [sp, #20]
	ldr r0, [r1, #40]
	b _08064154
_08064150:
	ldr r2, [sp, #24]
_08064152:
	ldr r0, [r2, #64]
_08064154:
	lsr r0, r0, #1
	mov r1, #130
	lsl r1, r1, #3
	str r1, [sp, #0]
	mov r1, #9
	mov r2, #16
	add r3, r4, #0
	bl sub_080574A4
	mov r9, r0
_08064168:
	mov r0, r9
	add r0, #9
	lsl r2, r7, #1
	add r2, r10
	ldr r6, _080641EC
	mov r5, #1
	str r5, [sp, #0]
	ldr r1, _080641F0
	str r1, [sp, #4]
	mov r4, #20
	str r4, [sp, #8]
	mov r1, #16
	add r3, r6, #0
	bl sub_0805712C
	add r7, r7, r0
	add r7, #1
	mov r0, r9
	add r0, #14
	lsl r2, r7, #1
	add r2, r10
	str r5, [sp, #0]
	mov r1, #210
	lsl r1, r1, #2
	str r1, [sp, #4]
	str r4, [sp, #8]
	mov r1, #16
	add r3, r6, #0
	bl sub_0805712C
_080641A4:
	bl sub_08060884
	ldr r4, _080641F4
	ldrh r1, [r4, #10]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	beq _080641C4
	ldr r1, _080641F8
	mov r0, #9
	strh r0, [r1, #16]
	strh r2, [r1, #10]
	mov r0, #121
	bl m4aSongNumStart
_080641C4:
	ldrh r1, [r4, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08064204
	ldr r0, _080641FC
	bl m4aSongNumStart
	ldr r2, _080641F8
	mov r1, #0
	strh r1, [r2, #8]
	mov r3, #161
	lsl r3, r3, #2
	add r0, r2, r3
	strh r1, [r0, #0]
	mov r4, r8
	cmp r4, #1
	bhi _08064200
	mov r0, #6
	b _08064202
_080641EC:
	.4byte gUnk_020316C0
_080641F0:
	.4byte 0x33E
_080641F4:
	.4byte gUnk_03005F60
_080641F8:
	.4byte gUnk_030069D0
_080641FC:
	.4byte 0x26F
_08064200:
	mov r0, #7
_08064202:
	strh r0, [r2, #16]
_08064204:
	add sp, #32
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
