	thumb_func_start sub_0805D7D0
sub_0805D7D0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r0, #0
	mov r9, r0
	mov r5, #0
	ldr r0, _0805D848
	ldr r1, _0805D84C
	add r3, r0, r1
	ldr r4, _0805D850
	add r2, r0, r4
	add r4, #10
	add r1, r0, r4
_0805D7F0:
	add r0, r5, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0805D808
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805D810
_0805D808:
	strh r5, [r1, #0]
	add r1, #2
	mov r0, #1
	add r9, r0
_0805D810:
	add r5, #1
	cmp r5, #6
	ble _0805D7F0
	ldr r4, _0805D848
	ldr r1, _0805D854
	add r0, r4, r1
	mov r2, r9
	strh r2, [r0, #0]
	mov r3, #0
	ldrsh r0, [r0, r3]
	bl sub_0805BB30
	ldr r2, _0805D858
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805D85C
	ldrh r0, [r4, #18]
	cmp r0, #0
	beq _0805D87E
	mov r0, #0
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805D876
	.align 2, 0
_0805D848:
	.4byte gUnk_030069D0
_0805D84C:
	.4byte 0x392
_0805D850:
	.4byte 0x39A
_0805D854:
	.4byte 0x424
_0805D858:
	.4byte gUnk_03005F60
_0805D85C:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805D876
	ldrh r0, [r4, #18]
	cmp r0, #0
	bne _0805D8A4
	mov r0, #1
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805D876:
	ldr r0, _0805D89C
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805D8A4
_0805D87E:
	mov r4, #7
	mov r5, #8
	ldr r0, _0805D8A0
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805D8C4
	ldr r1, _0805D89C
	mov r0, #15
	strh r0, [r1, #16]
	mov r0, #121
	bl m4aSongNumStart
	b _0805D8C4
_0805D89C:
	.4byte gUnk_030069D0
_0805D8A0:
	.4byte gUnk_03005F60
_0805D8A4:
	ldr r0, _0805DA78
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805D8C0
	ldr r4, _0805DA7C
	mov r5, #0
	mov r0, #14
	strh r0, [r4, #16]
	mov r0, #121
	bl m4aSongNumStart
	strh r5, [r4, #18]
_0805D8C0:
	mov r4, #8
	mov r5, #7
_0805D8C4:
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	mov r0, #249
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r5, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r2, _0805DA7C
	ldr r4, _0805DA80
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
	mov r9, r0
	cmp r1, #4
	bgt _0805D90C
	mov r9, r1
_0805D90C:
	mov r5, #0
	cmp r5, r9
	bge _0805D9CC
	ldr r1, _0805DA7C
	mov r2, #233
	lsl r2, r2, #2
	add r1, r1, r2
	mov r10, r1
	mov r3, #64
	mov r8, r3
	ldr r7, _0805DA84
	mov r6, #8
_0805D924:
	ldr r4, _0805DA88
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r2, _0805DA8C
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r3, _0805DA90
	add r2, r1, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r4, _0805DA94
	add r0, r0, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r6, #0
	ldr r3, _0805DA98
	bl sub_0805712C
	ldr r1, _0805DA88
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r3, _0805DA7C
	ldr r4, _0805DA9C
	add r0, r3, r4
	add r0, r1, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	ldr r2, _0805DAA0
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r0, r0, r1
	mov r1, #25
	str r1, [sp, #0]
	mov r1, #20
	add r2, r6, #0
	ldr r3, _0805DA98
	bl sub_080574A4
	ldr r3, _0805DA88
	mov r4, #0
	ldrsh r0, [r3, r4]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805DAA4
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
	mov r3, r8
	bl sub_08052A88
	mov r0, #16
	add r8, r0
	add r7, #128
	add r6, #2
	add r5, #1
	cmp r5, r9
	blt _0805D924
_0805D9CC:
	ldr r2, _0805DA8C
	ldr r7, _0805DA7C
	mov r1, #10
	ldrsh r0, [r7, r1]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r7, r3
	mov r4, #0
	ldrsh r1, [r1, r4]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #233
	lsl r3, r3, #2
	add r1, r7, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r0, _0805DAA8
	ldr r4, [r0, #0]
	ldr r0, _0805DAAC
	add r4, r4, r0
	ldr r3, _0805DA90
	add r2, r1, r3
	ldr r0, _0805DA98
	mov r8, r0
	mov r5, #1
	str r5, [sp, #0]
	ldr r6, _0805DAB0
	str r6, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #15
	mov r1, #1
	mov r3, r8
	bl sub_0805712C
	mov r9, r0
	add r0, #16
	str r5, [sp, #0]
	mov r2, r9
	lsl r1, r2, #1
	add r1, r1, r6
	str r1, [sp, #4]
	mov r6, #16
	str r6, [sp, #8]
	mov r1, #1
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	str r5, [sp, #0]
	ldr r0, _0805DAB4
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #15
	mov r1, #3
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	ldr r0, _0805DA78
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805DA66
	mov r0, #12
	strh r0, [r7, #16]
	ldr r0, _0805DAB8
	bl m4aSongNumStart
_0805DA66:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805DA78:
	.4byte gUnk_03005F60
_0805DA7C:
	.4byte gUnk_030069D0
_0805DA80:
	.4byte 0x424
_0805DA84:
	.4byte 0x4DC0
_0805DA88:
	.4byte gUnk_03006C54
_0805DA8C:
	.4byte gUnk_0825C890
_0805DA90:
	.4byte gUnk_0825C88C
_0805DA94:
	.4byte 0x276
_0805DA98:
	.4byte gUnk_020316C0
_0805DA9C:
	.4byte 0x392
_0805DAA0:
	.4byte gUnk_03006D6A
_0805DAA4:
	.4byte gUnk_08252984
_0805DAA8:
	.4byte gUnk_0828FE3C
_0805DAAC:
	.4byte gUnk_0828FD20
_0805DAB0:
	.4byte 0x216
_0805DAB4:
	.4byte 0x236
_0805DAB8:
	.4byte 0x26F
