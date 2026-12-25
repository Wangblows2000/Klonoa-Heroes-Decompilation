	thumb_func_start sub_0805CDEC
sub_0805CDEC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r7, #0
	mov r5, #1
	ldr r0, _0805CEAC
	mov r2, #128
	lsl r2, r2, #2
	add r1, r0, r2
	add r2, r0, #0
	ldrh r3, [r1, #0]
	cmp r5, r3
	bge _0805CE78
	add r4, r2, #0
	add r4, #180
	mov r8, r1
	add r3, r2, #0
	add r3, #20
	mov r6, #233
	lsl r6, r6, #2
	add r1, r2, r6
_0805CE1C:
	mov r6, #0
	ldrsh r0, [r4, r6]
	cmp r5, r0
	beq _0805CE6E
	add r0, r3, #0
	add r0, #162
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805CE6E
	mov r6, #162
	lsl r6, r6, #1
	add r0, r3, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805CE6E
	mov r6, #163
	lsl r6, r6, #1
	add r0, r3, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805CE6E
	mov r6, #164
	lsl r6, r6, #1
	add r0, r4, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805CE6E
	mov r6, #165
	lsl r6, r6, #1
	add r0, r4, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805CE6E
	strh r5, [r1, #0]
	add r1, #2
	add r7, #1
_0805CE6E:
	add r5, #1
	mov r0, r8
	ldrh r0, [r0, #0]
	cmp r5, r0
	blt _0805CE1C
_0805CE78:
	ldr r1, _0805CEB0
	add r4, r2, r1
	strh r7, [r4, #0]
	mov r3, #233
	lsl r3, r3, #2
	add r0, r2, r3
	mov r6, #0
	ldrsh r2, [r4, r6]
	sub r2, #1
	mov r1, #0
	bl sub_0805A474
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _0805CEB8
	ldr r0, _0805CEB4
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805CEC8
	mov r0, #124
	bl m4aSongNumStart
	b _0805D076
_0805CEAC:
	.4byte gUnk_030069D0
_0805CEB0:
	.4byte 0x424
_0805CEB4:
	.4byte gUnk_03005F60
_0805CEB8:
	mov r2, #0
	ldrsh r0, [r4, r2]
	bl sub_0805B9E8
	mov r3, #0
	ldrsh r0, [r4, r3]
	bl sub_0805BB30
_0805CEC8:
	ldr r2, _0805D020
	ldr r4, _0805D024
	add r0, r2, r4
	mov r6, #0
	ldrsh r1, [r0, r6]
	mov r0, #161
	lsl r0, r0, #2
	add r3, r2, r0
	mov r4, #0
	ldrsh r0, [r3, r4]
	sub r1, r1, r0
	mov r7, #5
	cmp r1, #4
	bgt _0805CEE6
	add r7, r1, #0
_0805CEE6:
	mov r5, #0
	cmp r5, r7
	bge _0805CF74
	mov r6, #64
	mov r10, r6
	ldr r6, _0805D028
	mov r0, #8
	mov r9, r0
	ldr r1, _0805D02C
	mov r8, r1
_0805CEFA:
	ldr r2, _0805D030
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r4, _0805D034
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _0805D038
	add r0, r0, r1
	ldrh r2, [r0, #0]
	lsl r2, r2, #7
	ldr r3, _0805D03C
	ldr r0, [r3, #0]
	add r2, r2, r0
	add r2, r2, r3
	mov r0, #1
	str r0, [sp, #0]
	mov r4, r8
	str r4, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r1, r9
	ldr r3, _0805D040
	bl sub_0805712C
	ldr r1, _0805D030
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r3, _0805D034
	add r0, r0, r3
	ldrh r1, [r0, #0]
	ldr r4, _0805D044
	add r4, r5, r4
	ldrb r2, [r4, #0]
	add r0, r6, #0
	bl sub_08055834
	asr r0, r6, #5
	ldrb r1, [r4, #0]
	mov r2, #128
	lsl r2, r2, #23
	str r2, [sp, #0]
	mov r2, #0
	str r2, [sp, #4]
	mov r2, #112
	mov r3, r10
	bl sub_08052A88
	mov r4, #16
	add r10, r4
	add r6, #128
	mov r0, #2
	add r9, r0
	add r8, r4
	add r5, #1
	cmp r5, r7
	blt _0805CEFA
_0805CF74:
	ldr r0, _0805D048
	ldr r5, [r0, #0]
	ldr r1, _0805D04C
	add r5, r5, r1
	ldr r6, _0805D040
	mov r2, #1
	mov r9, r2
	str r2, [sp, #0]
	ldr r0, _0805D050
	str r0, [sp, #4]
	mov r3, #16
	mov r8, r3
	str r3, [sp, #8]
	mov r0, #13
	mov r1, #1
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	add r4, r0, #0
	add r4, #1
	lsl r2, r4, #1
	add r2, r5, r2
	mov r0, r9
	str r0, [sp, #0]
	ldr r0, _0805D054
	str r0, [sp, #4]
	mov r1, r8
	str r1, [sp, #8]
	mov r0, #15
	mov r1, #3
	add r3, r6, #0
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	ldr r7, _0805D020
	mov r2, #128
	lsl r2, r2, #2
	add r0, r7, r2
	ldrh r0, [r0, #0]
	sub r0, #1
	ldr r3, _0805D058
	mov r10, r3
	str r3, [sp, #0]
	mov r1, #25
	mov r2, #3
	add r3, r6, #0
	bl sub_080574A4
	lsl r4, r4, #1
	add r5, r5, r4
	mov r4, r9
	str r4, [sp, #0]
	ldr r0, _0805D05C
	str r0, [sp, #4]
	mov r0, r8
	str r0, [sp, #8]
	mov r0, #15
	mov r1, #5
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	mov r1, r10
	str r1, [sp, #0]
	mov r0, #30
	mov r1, #25
	mov r2, #5
	add r3, r6, #0
	bl sub_080574A4
	ldr r1, _0805D060
	ldrh r0, [r1, #10]
	mov r2, r9
	and r2, r0
	cmp r2, #0
	beq _0805D064
	mov r1, #0
	mov r0, #10
	strh r0, [r7, #16]
	strh r1, [r7, #18]
	mov r0, #121
	bl m4aSongNumStart
	b _0805D076
_0805D020:
	.4byte gUnk_030069D0
_0805D024:
	.4byte 0x424
_0805D028:
	.4byte 0x4DC0
_0805D02C:
	.4byte 0x296
_0805D030:
	.4byte gUnk_03006C54
_0805D034:
	.4byte gUnk_03006D74
_0805D038:
	.4byte gUnk_03006BD2
_0805D03C:
	.4byte gUnk_0825C88C
_0805D040:
	.4byte gUnk_020316C0
_0805D044:
	.4byte gUnk_08252984
_0805D048:
	.4byte gUnk_0828FE30
_0805D04C:
	.4byte gUnk_0828FD20
_0805D050:
	.4byte 0x216
_0805D054:
	.4byte 0x236
_0805D058:
	.4byte 0x419
_0805D05C:
	.4byte 0x256
_0805D060:
	.4byte gUnk_03005F60
_0805D064:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805D076
	strh r2, [r7, #16]
	ldr r0, _0805D088
	bl m4aSongNumStart
_0805D076:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805D088:
	.4byte 0x26F
