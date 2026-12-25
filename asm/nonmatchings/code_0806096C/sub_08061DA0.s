	thumb_func_start sub_08061DA0
sub_08061DA0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	ldr r0, _08061E08
	ldr r0, [r0, #0]
	ldr r1, _08061E0C
	add r1, r0, r1
	str r1, [sp, #12]
	ldr r2, _08061E10
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08061E18
	ldr r1, _08061E14
	ldrh r0, [r1, #8]
	sub r0, #1
	strh r0, [r1, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08061DDE
	mov r2, #161
	lsl r2, r2, #2
	add r0, r1, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	ble _08061DE4
_08061DDE:
	mov r0, #120
	bl m4aSongNumStart
_08061DE4:
	ldr r3, _08061E14
	mov r4, #8
	ldrsh r0, [r3, r4]
	cmp r0, #0
	bge _08061E6E
	mov r5, #161
	lsl r5, r5, #2
	add r1, r3, r5
	ldrh r2, [r1, #0]
	mov r4, #0
	ldrsh r0, [r1, r4]
	cmp r0, #0
	ble _08061E02
	sub r0, r2, #1
	strh r0, [r1, #0]
_08061E02:
	mov r0, #0
	strh r0, [r3, #8]
	b _08061E6E
_08061E08:
	.4byte gUnk_0828FE54
_08061E0C:
	.4byte gUnk_0828FD20
_08061E10:
	.4byte gUnk_03005F60
_08061E14:
	.4byte gUnk_030069D0
_08061E18:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08061E6E
	ldr r4, _08061EC4
	ldrh r0, [r4, #8]
	add r0, #1
	strh r0, [r4, #8]
	mov r5, #8
	ldrsh r1, [r4, r5]
	mov r0, #161
	lsl r0, r0, #2
	add r5, r4, r0
	mov r2, #0
	ldrsh r0, [r5, r2]
	add r1, r1, r0
	ldr r0, _08061EC8
	mov r3, #194
	lsl r3, r3, #1
	add r6, r0, r3
	ldr r0, [r6, #0]
	sub r0, #1
	cmp r1, r0
	bgt _08061E50
	mov r0, #120
	bl m4aSongNumStart
_08061E50:
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #4
	ble _08061E6E
	mov r2, #0
	ldrsh r0, [r5, r2]
	add r0, #5
	ldr r1, [r6, #0]
	cmp r0, r1
	bge _08061E6A
	ldrh r0, [r5, #0]
	add r0, #1
	strh r0, [r5, #0]
_08061E6A:
	mov r0, #4
	strh r0, [r4, #8]
_08061E6E:
	ldr r2, _08061ECC
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _08061ED0
	ldr r0, _08061EC4
	mov r3, #161
	lsl r3, r3, #2
	add r4, r0, r3
	mov r5, #0
	ldrsh r1, [r4, r5]
	add r1, #5
	ldr r0, _08061EC8
	mov r2, #194
	lsl r2, r2, #1
	add r5, r0, r2
	ldr r0, [r5, #0]
	cmp r1, r0
	bge _08061EA0
	mov r0, #120
	bl m4aSongNumStart
_08061EA0:
	ldrh r0, [r4, #0]
	add r0, #5
	strh r0, [r4, #0]
	mov r3, #0
	ldrsh r0, [r4, r3]
	add r0, #5
	ldr r1, [r5, #0]
	cmp r0, r1
	ble _08061EFE
	sub r0, r1, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08061EFE
	mov r0, #0
	strh r0, [r4, #0]
	b _08061EFE
	.align 2, 0
_08061EC4:
	.4byte gUnk_030069D0
_08061EC8:
	.4byte gUnk_03006E10
_08061ECC:
	.4byte gUnk_03005F60
_08061ED0:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08061EFE
	ldr r0, _08061F80
	mov r1, #161
	lsl r1, r1, #2
	add r4, r0, r1
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _08061EF0
	mov r0, #120
	bl m4aSongNumStart
_08061EF0:
	ldrh r0, [r4, #0]
	sub r0, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08061EFE
	strh r5, [r4, #0]
_08061EFE:
	bl sub_08060884
	bl sub_08060C00
	bl sub_08060C44
	ldr r4, _08061F84
	mov r3, #194
	lsl r3, r3, #1
	add r0, r4, r3
	ldr r1, [r0, #0]
	cmp r1, #0
	bgt _08061F1A
	b _0806224A
_08061F1A:
	mov r5, #0
	str r5, [sp, #16]
	ldr r0, _08061F80
	mov r8, r0
	mov r2, #8
	ldrsh r0, [r0, r2]
	sub r1, #1
	cmp r0, r1
	ble _08061F30
	mov r3, r8
	strh r1, [r3, #8]
_08061F30:
	mov r5, r8
	mov r1, #8
	ldrsh r0, [r5, r1]
	cmp r0, #4
	ble _08061F3E
	mov r0, #4
	strh r0, [r5, #8]
_08061F3E:
	ldr r3, _08061F88
	add r3, r8
	ldrh r0, [r3, #0]
	lsr r0, r0, #2
	mov r1, #7
	and r0, r1
	mov r0, #253
	lsl r0, r0, #1
	mov r5, r8
	mov r1, #8
	ldrsh r2, [r5, r1]
	ldrh r3, [r3, #0]
	mov r1, #2
	bl sub_08056FF4
	mov r2, #8
	ldrsh r0, [r5, r2]
	ldr r3, _08061F8C
	mov r5, #0
	ldrsh r1, [r3, r5]
	add r0, r0, r1
	lsl r3, r0, #1
	add r0, r4, #0
	add r0, #128
	add r0, r3, r0
	ldrh r7, [r0, #0]
	cmp r7, #1
	beq _08062000
	cmp r7, #1
	bgt _08061F90
	cmp r7, #0
	beq _08061F9C
	b _08062226
_08061F80:
	.4byte gUnk_030069D0
_08061F84:
	.4byte gUnk_03006E10
_08061F88:
	.4byte 0x426
_08061F8C:
	.4byte gUnk_03006C54
_08061F90:
	cmp r7, #2
	beq _08062068
	cmp r7, #3
	bne _08061F9A
	b _08062114
_08061F9A:
	b _08062226
_08061F9C:
	ldr r2, _08061FF0
	mov r1, #130
	lsl r1, r1, #1
	add r0, r4, r1
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r4, [r2, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	ldr r3, _08061FF4
	mov r8, r3
	mov r6, #1
	str r6, [sp, #0]
	ldr r0, _08061FF8
	str r0, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	str r0, [sp, #16]
	add r2, r4, #0
	add r2, #68
	str r6, [sp, #0]
	ldr r0, _08061FFC
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	mov r3, r8
	bl sub_0805712C
	add r0, r4, #0
	bl sub_08061720
	b _08062226
_08061FF0:
	.4byte gUnk_0825C884
_08061FF4:
	.4byte gUnk_020316C0
_08061FF8:
	.4byte 0x312
_08061FFC:
	.4byte 0x33E
_08062000:
	ldr r2, _08062054
	mov r5, #130
	lsl r5, r5, #1
	add r0, r4, r5
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08062058
	add r0, r0, r1
	ldr r4, [r2, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	ldr r6, _0806205C
	str r7, [sp, #0]
	ldr r0, _08062060
	str r0, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r3, r6, #0
	bl sub_0805712C
	str r0, [sp, #16]
	add r2, r4, #0
	add r2, #68
	str r7, [sp, #0]
	ldr r0, _08062064
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	add r3, r6, #0
	bl sub_0805712C
	add r0, r4, #0
	bl sub_08061A5C
	b _08062226
_08062054:
	.4byte gUnk_0825C888
_08062058:
	.4byte gUnk_0825C884
_0806205C:
	.4byte gUnk_020316C0
_08062060:
	.4byte 0x312
_08062064:
	.4byte 0x33E
_08062068:
	ldr r1, _080620F0
	mov r2, #130
	lsl r2, r2, #1
	add r0, r4, r2
	add r0, r3, r0
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r3, _080620F4
	add r0, r0, r3
	ldr r1, [r1, #0]
	add r7, r1, r0
	add r2, r7, #0
	add r2, #8
	ldr r6, _080620F8
	mov r5, #1
	str r5, [sp, #0]
	ldr r0, _080620FC
	str r0, [sp, #4]
	mov r4, #20
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r3, r6, #0
	bl sub_0805712C
	str r0, [sp, #16]
	add r2, r7, #0
	add r2, #80
	str r5, [sp, #0]
	ldr r0, _08062100
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #16
	add r3, r6, #0
	bl sub_0805712C
	ldr r0, _08062104
	ldr r0, [r0, #0]
	ldr r5, _08062108
	add r4, r0, r5
	ldrh r0, [r7, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #4]
	add r4, r4, r0
	add r0, r4, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _0806210C
	add r0, r4, #0
	bl sub_080564F4
	ldr r0, _08062110
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	b _08062226
_080620F0:
	.4byte gUnk_0825C88C
_080620F4:
	.4byte gUnk_0825C884
_080620F8:
	.4byte gUnk_020316C0
_080620FC:
	.4byte 0x312
_08062100:
	.4byte 0x33E
_08062104:
	.4byte gUnk_0828FD94
_08062108:
	.4byte gUnk_0828FD20
_0806210C:
	.4byte 0x144C0
_08062110:
	.4byte 0x226
_08062114:
	ldr r2, _08062268
	mov r0, #130
	lsl r0, r0, #1
	add r6, r4, r0
	add r0, r3, r6
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _0806226C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r7, r1, r0
	add r2, r7, #0
	add r2, #8
	ldr r3, _08062270
	mov r9, r3
	mov r5, #1
	str r5, [sp, #0]
	ldr r0, _08062274
	str r0, [sp, #4]
	mov r4, #20
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	str r0, [sp, #16]
	add r2, r7, #0
	add r2, #68
	str r5, [sp, #0]
	ldr r0, _08062278
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #16
	mov r3, r9
	bl sub_0805712C
	ldr r0, _0806227C
	ldr r0, [r0, #0]
	ldr r4, _08062280
	mov r10, r4
	add r4, r0, r4
	ldrh r0, [r7, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #0]
	add r4, r4, r0
	add r0, r4, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08062284
	add r0, r4, #0
	bl sub_080564F4
	ldr r0, _08062288
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	mov r5, r8
	mov r1, #8
	ldrsh r0, [r5, r1]
	ldr r2, _0806228C
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r6
	ldr r1, _08062290
	add r1, r8
	ldrh r0, [r0, #0]
	add r1, r1, r0
	mov r7, #0
	ldrsb r7, [r1, r7]
	cmp r7, #9
	ble _080621E8
	ldr r0, _08062294
	ldr r4, [r0, #0]
	ldr r5, _08062280
	add r4, r4, r5
	ldr r5, _08062298
	add r0, r7, #0
	mov r1, #10
	bl __divsi3
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r1, _0806229C
	add r1, r9
	ldr r2, _080622A0
	add r0, r2, #0
	strh r0, [r1, #0]
_080621E8:
	ldr r6, _08062294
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
	ldr r1, _080622A4
	add r1, r9
	ldr r3, _080622A8
	add r0, r3, #0
	strh r0, [r1, #0]
	ldr r0, [r6, #0]
	add r0, r10
	ldr r1, _080622AC
	mov r2, #89
	bl sub_08056508
	ldr r1, _080622B0
	add r1, r9
	ldr r4, _080622B4
	add r0, r4, #0
	strh r0, [r1, #0]
_08062226:
	ldr r5, [sp, #12]
	ldr r2, [r5, #36]
	add r2, r5, r2
	ldr r0, [sp, #16]
	add r0, #10
	ldr r3, _08062270
	mov r1, #1
	str r1, [sp, #0]
	ldr r4, [sp, #16]
	lsl r1, r4, #1
	ldr r5, _08062274
	add r1, r1, r5
	str r1, [sp, #4]
	mov r1, #20
	str r1, [sp, #8]
	mov r1, #14
	bl sub_0805712C
_0806224A:
	ldr r1, _080622B8
	ldrh r0, [r1, #10]
	mov r2, #1
	add r4, r2, #0
	and r4, r0
	cmp r4, #0
	beq _080622C0
	ldr r1, _080622BC
	mov r0, #2
	strh r0, [r1, #16]
	strh r2, [r1, #10]
	mov r0, #121
	bl m4aSongNumStart
	b _080622E4
_08062268:
	.4byte gUnk_0825C890
_0806226C:
	.4byte gUnk_0825C884
_08062270:
	.4byte gUnk_020316C0
_08062274:
	.4byte 0x312
_08062278:
	.4byte 0x33E
_0806227C:
	.4byte gUnk_0828FD98
_08062280:
	.4byte gUnk_0828FD20
_08062284:
	.4byte 0x144C0
_08062288:
	.4byte 0x226
_0806228C:
	.4byte gUnk_03006C54
_08062290:
	.4byte 0x392
_08062294:
	.4byte gUnk_0828FD64
_08062298:
	.4byte 0x7AE0
_0806229C:
	.4byte 0x44A
_080622A0:
	.4byte 0x41D7
_080622A4:
	.4byte 0x44C
_080622A8:
	.4byte 0x41D8
_080622AC:
	.4byte 0x7AC0
_080622B0:
	.4byte 0x44E
_080622B4:
	.4byte 0x41D6
_080622B8:
	.4byte gUnk_03005F60
_080622BC:
	.4byte gUnk_030069D0
_080622C0:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080622E4
	ldr r0, _080622F4
	bl m4aSongNumStart
	ldr r0, _080622F8
	strh r4, [r0, #8]
	mov r2, #161
	lsl r2, r2, #2
	add r1, r0, r2
	strh r4, [r1, #0]
	strh r4, [r0, #16]
	ldr r0, _080622FC
	bl sub_0805644C
_080622E4:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080622F4:
	.4byte 0x26F
_080622F8:
	.4byte gUnk_030069D0
_080622FC:
	.4byte gUnk_020316C0
