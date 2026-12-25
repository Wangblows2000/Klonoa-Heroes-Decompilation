	thumb_func_start sub_0805D440
sub_0805D440:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r0, #0
	str r0, [sp, #12]
	mov r8, r0
	mov r5, #0
	ldr r3, _0805D4E8
	ldr r1, _0805D4EC
	add r4, r3, r1
	ldr r0, _0805D4F0
	add r2, r3, r0
	add r0, #10
	add r1, r3, r0
_0805D462:
	add r0, r5, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0805D47A
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805D482
_0805D47A:
	strh r5, [r1, #0]
	add r1, #2
	mov r0, #1
	add r8, r0
_0805D482:
	add r5, #1
	cmp r5, #6
	ble _0805D462
	ldr r1, _0805D4F4
	add r5, r3, r1
	mov r2, r8
	strh r2, [r5, #0]
	mov r4, r8
	lsl r0, r4, #16
	asr r0, r0, #16
	mov r2, #10
	ldrsh r1, [r3, r2]
	cmp r0, r1
	bgt _0805D4A4
	mov r0, r8
	sub r0, #1
	strh r0, [r3, #10]
_0805D4A4:
	mov r4, #161
	lsl r4, r4, #2
	add r2, r3, r4
	ldrh r4, [r2, #0]
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #0
	ble _0805D4C6
	mov r1, #0
	ldrsh r0, [r5, r1]
	mov r5, #0
	ldrsh r1, [r2, r5]
	sub r0, r0, r1
	cmp r0, #4
	bgt _0805D4C6
	sub r0, r4, #1
	strh r0, [r2, #0]
_0805D4C6:
	ldr r0, _0805D4F4
	add r4, r3, r0
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _0805D4FC
	ldr r0, _0805D4F8
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805D50C
	mov r0, #124
	bl m4aSongNumStart
	b _0805D7B8
	.align 2, 0
_0805D4E8:
	.4byte gUnk_030069D0
_0805D4EC:
	.4byte 0x392
_0805D4F0:
	.4byte 0x39A
_0805D4F4:
	.4byte 0x424
_0805D4F8:
	.4byte gUnk_03005F60
_0805D4FC:
	mov r2, #0
	ldrsh r0, [r4, r2]
	bl sub_0805B9E8
	mov r3, #0
	ldrsh r0, [r4, r3]
	bl sub_0805BB30
_0805D50C:
	ldr r2, _0805D6C0
	ldr r4, _0805D6C4
	add r0, r2, r4
	mov r5, #0
	ldrsh r1, [r0, r5]
	mov r0, #161
	lsl r0, r0, #2
	add r3, r2, r0
	mov r4, #0
	ldrsh r0, [r3, r4]
	sub r1, r1, r0
	mov r5, #5
	mov r8, r5
	cmp r1, #4
	bgt _0805D52C
	mov r8, r1
_0805D52C:
	mov r5, #0
	cmp r5, r8
	bge _0805D5EC
	ldr r0, _0805D6C0
	mov r1, #233
	lsl r1, r1, #2
	add r0, r0, r1
	mov r10, r0
	mov r2, #64
	mov r9, r2
	ldr r7, _0805D6C8
	mov r6, #8
_0805D544:
	ldr r3, _0805D6CC
	mov r4, #0
	ldrsh r0, [r3, r4]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	mov r0, #116
	add r2, r1, #0
	mul r2, r0
	ldr r1, _0805D6D0
	ldr r0, [r1, #0]
	add r2, r2, r0
	ldr r3, _0805D6D4
	add r2, r2, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r4, _0805D6D8
	add r0, r0, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r6, #0
	ldr r3, _0805D6DC
	bl sub_0805712C
	ldr r1, _0805D6CC
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r3, _0805D6C0
	ldr r4, _0805D6E0
	add r0, r3, r4
	add r0, r1, r0
	mov r2, #0
	ldrsb r2, [r0, r2]
	ldr r0, _0805D6E4
	add r1, r1, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	add r2, r2, r0
	mov r0, #25
	str r0, [sp, #0]
	add r0, r2, #0
	mov r1, #20
	add r2, r6, #0
	ldr r3, _0805D6DC
	bl sub_080574A4
	ldr r1, _0805D6CC
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805D6E8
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
	mov r3, #16
	add r9, r3
	add r7, #128
	add r6, #2
	add r5, #1
	cmp r5, r8
	blt _0805D544
_0805D5EC:
	ldr r0, _0805D6EC
	ldr r0, [r0, #0]
	ldr r4, _0805D6F0
	add r4, r4, r0
	mov r8, r4
	ldr r5, _0805D6DC
	mov r9, r5
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _0805D6F4
	str r0, [sp, #4]
	mov r1, #16
	mov r10, r1
	str r1, [sp, #8]
	mov r0, #13
	mov r1, #1
	mov r2, r8
	mov r3, r9
	bl sub_0805712C
	add r6, r0, #1
	lsl r2, r6, #1
	add r2, r8
	mov r3, #1
	str r3, [sp, #0]
	ldr r0, _0805D6F8
	str r0, [sp, #4]
	mov r4, r10
	str r4, [sp, #8]
	mov r0, #15
	mov r1, #3
	mov r3, r9
	bl sub_0805712C
	add r6, r6, r0
	add r6, #1
	ldr r7, _0805D6C0
	ldr r5, _0805D6C4
	add r0, r7, r5
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _0805D644
	b _0805D768
_0805D644:
	mov r2, #10
	ldrsh r0, [r7, r2]
	mov r3, #161
	lsl r3, r3, #2
	add r5, r7, r3
	mov r4, #0
	ldrsh r1, [r5, r4]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #233
	lsl r1, r1, #2
	add r4, r7, r1
	add r0, r0, r4
	ldrh r1, [r0, #0]
	ldr r2, _0805D6E0
	add r0, r7, r2
	add r0, r1, r0
	mov r2, #0
	ldrsb r2, [r0, r2]
	ldr r3, _0805D6FC
	add r0, r7, r3
	add r1, r1, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	add r2, r2, r0
	ldr r0, _0805D700
	str r0, [sp, #0]
	add r0, r2, #0
	mov r1, #25
	mov r2, #3
	mov r3, r9
	bl sub_080574A4
	lsl r2, r6, #1
	add r2, r8
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _0805D704
	str r0, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	mov r0, #15
	mov r1, #5
	mov r3, r9
	bl sub_0805712C
	mov r2, #10
	ldrsh r0, [r7, r2]
	mov r3, #0
	ldrsh r1, [r5, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	cmp r0, #6
	bhi _0805D74E
	lsl r0, r0, #2
	ldr r1, _0805D708
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0805D6C0:
	.4byte gUnk_030069D0
_0805D6C4:
	.4byte 0x424
_0805D6C8:
	.4byte 0x4DC0
_0805D6CC:
	.4byte gUnk_03006C54
_0805D6D0:
	.4byte gUnk_0825C890
_0805D6D4:
	.4byte gUnk_0825C88C
_0805D6D8:
	.4byte 0x276
_0805D6DC:
	.4byte gUnk_020316C0
_0805D6E0:
	.4byte 0x392
_0805D6E4:
	.4byte gUnk_03006D6A
_0805D6E8:
	.4byte gUnk_08252984
_0805D6EC:
	.4byte gUnk_0828FE38
_0805D6F0:
	.4byte gUnk_0828FD20
_0805D6F4:
	.4byte 0x216
_0805D6F8:
	.4byte 0x236
_0805D6FC:
	.4byte 0x39A
_0805D700:
	.4byte 0x419
_0805D704:
	.4byte 0x256
_0805D708:
	.4byte _0805D70C
_0805D70C:
	.4byte _0805D728
	.4byte _0805D72C
	.4byte _0805D732
	.4byte _0805D738
	.4byte _0805D73E
	.4byte _0805D744
	.4byte _0805D74A
_0805D728:
	mov r4, #10
	b _0805D74C
_0805D72C:
	mov r5, #5
	str r5, [sp, #12]
	b _0805D74E
_0805D732:
	mov r0, #3
	str r0, [sp, #12]
	b _0805D74E
_0805D738:
	mov r1, #10
	str r1, [sp, #12]
	b _0805D74E
_0805D73E:
	mov r2, #10
	str r2, [sp, #12]
	b _0805D74E
_0805D744:
	mov r3, #5
	str r3, [sp, #12]
	b _0805D74E
_0805D74A:
	mov r4, #3
_0805D74C:
	str r4, [sp, #12]
_0805D74E:
	ldr r3, _0805D760
	ldr r0, _0805D764
	str r0, [sp, #0]
	ldr r0, [sp, #12]
	mov r1, #25
	mov r2, #5
	bl sub_080574A4
	b _0805D778
_0805D760:
	.4byte gUnk_020316C0
_0805D764:
	.4byte 0x419
_0805D768:
	ldr r0, _0805D798
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #25
	mov r2, #3
	mov r3, r9
	bl sub_080574A4
_0805D778:
	ldr r1, _0805D79C
	ldrh r0, [r1, #10]
	mov r3, #1
	add r2, r3, #0
	and r2, r0
	cmp r2, #0
	beq _0805D7A4
	ldr r1, _0805D7A0
	mov r0, #13
	strh r0, [r1, #16]
	strh r3, [r1, #18]
	mov r0, #121
	bl m4aSongNumStart
	b _0805D7B8
	.align 2, 0
_0805D798:
	.4byte 0x419
_0805D79C:
	.4byte gUnk_03005F60
_0805D7A0:
	.4byte gUnk_030069D0
_0805D7A4:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805D7B8
	ldr r0, _0805D7C8
	strh r2, [r0, #16]
	ldr r0, _0805D7CC
	bl m4aSongNumStart
_0805D7B8:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805D7C8:
	.4byte gUnk_030069D0
_0805D7CC:
	.4byte 0x26F
