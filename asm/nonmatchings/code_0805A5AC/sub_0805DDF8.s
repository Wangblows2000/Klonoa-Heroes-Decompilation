	thumb_func_start sub_0805DDF8
sub_0805DDF8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r0, #0
	mov r8, r0
	mov r5, #0
	ldr r0, _0805DE70
	ldr r1, _0805DE74
	add r3, r0, r1
	ldr r4, _0805DE78
	add r2, r0, r4
	add r4, #10
	add r1, r0, r4
_0805DE18:
	add r0, r5, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0805DE30
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805DE38
_0805DE30:
	strh r5, [r1, #0]
	add r1, #2
	mov r0, #1
	add r8, r0
_0805DE38:
	add r5, #1
	cmp r5, #6
	ble _0805DE18
	ldr r4, _0805DE70
	ldr r1, _0805DE7C
	add r0, r4, r1
	mov r2, r8
	strh r2, [r0, #0]
	mov r3, #0
	ldrsh r0, [r0, r3]
	bl sub_0805BB30
	ldr r2, _0805DE80
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805DE84
	ldrh r0, [r4, #18]
	cmp r0, #0
	beq _0805DEA6
	mov r0, #0
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805DE9E
	.align 2, 0
_0805DE70:
	.4byte gUnk_030069D0
_0805DE74:
	.4byte 0x392
_0805DE78:
	.4byte 0x39A
_0805DE7C:
	.4byte 0x424
_0805DE80:
	.4byte gUnk_03005F60
_0805DE84:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805DE9E
	ldrh r0, [r4, #18]
	cmp r0, #0
	bne _0805DEB0
	mov r0, #1
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805DE9E:
	ldr r0, _0805DEAC
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805DEB0
_0805DEA6:
	mov r1, #7
	mov r4, #8
	b _0805DEB4
_0805DEAC:
	.4byte gUnk_030069D0
_0805DEB0:
	mov r1, #8
	mov r4, #7
_0805DEB4:
	mov r0, #255
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r1, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805E060
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r2, _0805E064
	ldr r4, _0805E068
	add r0, r2, r4
	mov r3, #0
	ldrsh r1, [r0, r3]
	mov r4, #161
	lsl r4, r4, #2
	add r3, r2, r4
	mov r4, #0
	ldrsh r0, [r3, r4]
	sub r1, r1, r0
	mov r0, #5
	mov r8, r0
	cmp r1, #4
	bgt _0805DEFA
	mov r8, r1
_0805DEFA:
	mov r5, #0
	cmp r5, r8
	bge _0805DFBA
	ldr r1, _0805E064
	mov r2, #233
	lsl r2, r2, #2
	add r1, r1, r2
	mov r10, r1
	mov r3, #64
	mov r9, r3
	ldr r7, _0805E06C
	mov r6, #8
_0805DF12:
	ldr r4, _0805E070
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r2, _0805E074
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r3, _0805E078
	add r2, r1, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r4, _0805E07C
	add r0, r0, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r6, #0
	ldr r3, _0805E080
	bl sub_0805712C
	ldr r1, _0805E070
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r3, _0805E064
	ldr r4, _0805E084
	add r0, r3, r4
	add r0, r1, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	ldr r2, _0805E088
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r0, r0, r1
	mov r1, #25
	str r1, [sp, #0]
	mov r1, #20
	add r2, r6, #0
	ldr r3, _0805E080
	bl sub_080574A4
	ldr r3, _0805E070
	mov r4, #0
	ldrsh r0, [r3, r4]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805E08C
	add r4, r5, r4
	ldrb r2, [r4, #0]
	add r0, r7, #0
	bl sub_08055898
	asr r0, r7, #5
	ldrb r1, [r4, #0]
	mov r2, #128
	lsl r2, r2, #23
	str r2, [sp, #0]
	mov r2, #0
	str r2, [sp, #4]
	mov r2, #112
	mov r3, r9
	bl sub_08052A88
	mov r0, #16
	add r9, r0
	add r7, #128
	add r6, #2
	add r5, #1
	cmp r5, r8
	blt _0805DF12
_0805DFBA:
	ldr r2, _0805E074
	ldr r7, _0805E064
	mov r1, #10
	ldrsh r0, [r7, r1]
	ldr r3, _0805E070
	mov r4, #0
	ldrsh r1, [r3, r4]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #233
	lsl r1, r1, #2
	add r1, r1, r7
	mov r10, r1
	add r0, r10
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r0, _0805E090
	ldr r4, [r0, #0]
	ldr r2, _0805E094
	add r4, r4, r2
	ldr r3, _0805E078
	add r2, r1, r3
	ldr r6, _0805E080
	mov r0, #1
	mov r9, r0
	str r0, [sp, #0]
	ldr r5, _0805E098
	str r5, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #15
	mov r1, #1
	add r3, r6, #0
	bl sub_0805712C
	mov r8, r0
	add r0, #16
	mov r1, r9
	str r1, [sp, #0]
	mov r2, r8
	lsl r1, r2, #1
	add r1, r1, r5
	str r1, [sp, #4]
	mov r5, #16
	str r5, [sp, #8]
	mov r1, #1
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	mov r3, r9
	str r3, [sp, #0]
	ldr r0, _0805E09C
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	ldrh r0, [r7, #18]
	cmp r0, #0
	bne _0805E0A8
	ldr r0, _0805E0A0
	ldrh r1, [r0, #10]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _0805E0EC
	mov r0, #12
	strh r0, [r7, #16]
	ldr r0, _0805E0A4
	bl m4aSongNumStart
	b _0805E0EC
	.align 2, 0
_0805E060:
	.4byte 0x20A
_0805E064:
	.4byte gUnk_030069D0
_0805E068:
	.4byte 0x424
_0805E06C:
	.4byte 0x4DC0
_0805E070:
	.4byte gUnk_03006C54
_0805E074:
	.4byte gUnk_0825C890
_0805E078:
	.4byte gUnk_0825C88C
_0805E07C:
	.4byte 0x276
_0805E080:
	.4byte gUnk_020316C0
_0805E084:
	.4byte 0x392
_0805E088:
	.4byte gUnk_03006D6A
_0805E08C:
	.4byte gUnk_08252984
_0805E090:
	.4byte gUnk_0828FE44
_0805E094:
	.4byte gUnk_0828FD20
_0805E098:
	.4byte 0x216
_0805E09C:
	.4byte 0x236
_0805E0A0:
	.4byte gUnk_03005F60
_0805E0A4:
	.4byte 0x26F
_0805E0A8:
	ldr r0, _0805E0D8
	ldrh r1, [r0, #10]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _0805E0EC
	mov r4, #10
	ldrsh r0, [r7, r4]
	ldr r2, _0805E0DC
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r10
	ldrh r0, [r0, #0]
	bl sub_0805912C
	cmp r0, #0
	bne _0805E0E0
	mov r0, #124
	bl m4aSongNumStart
	b _0805E0E6
	.align 2, 0
_0805E0D8:
	.4byte gUnk_03005F60
_0805E0DC:
	.4byte gUnk_03006C54
_0805E0E0:
	mov r0, #121
	bl m4aSongNumStart
_0805E0E6:
	ldr r1, _0805E114
	mov r0, #12
	strh r0, [r1, #16]
_0805E0EC:
	ldr r0, _0805E118
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805E104
	ldr r0, _0805E114
	mov r1, #12
	strh r1, [r0, #16]
	ldr r0, _0805E11C
	bl m4aSongNumStart
_0805E104:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805E114:
	.4byte gUnk_030069D0
_0805E118:
	.4byte gUnk_03005F60
_0805E11C:
	.4byte 0x26F
