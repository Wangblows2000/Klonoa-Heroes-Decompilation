	thumb_func_start sub_0805DABC
sub_0805DABC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r0, #0
	mov r8, r0
	mov r5, #0
	ldr r0, _0805DB34
	ldr r1, _0805DB38
	add r3, r0, r1
	ldr r4, _0805DB3C
	add r2, r0, r4
	add r4, #10
	add r1, r0, r4
_0805DADC:
	add r0, r5, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0805DAF4
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805DAFC
_0805DAF4:
	strh r5, [r1, #0]
	add r1, #2
	mov r0, #1
	add r8, r0
_0805DAFC:
	add r5, #1
	cmp r5, #6
	ble _0805DADC
	ldr r4, _0805DB34
	ldr r1, _0805DB40
	add r0, r4, r1
	mov r2, r8
	strh r2, [r0, #0]
	mov r3, #0
	ldrsh r0, [r0, r3]
	bl sub_0805BB30
	ldr r2, _0805DB44
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805DB48
	ldrh r0, [r4, #18]
	cmp r0, #0
	beq _0805DB6A
	mov r0, #0
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805DB62
	.align 2, 0
_0805DB34:
	.4byte gUnk_030069D0
_0805DB38:
	.4byte 0x392
_0805DB3C:
	.4byte 0x39A
_0805DB40:
	.4byte 0x424
_0805DB44:
	.4byte gUnk_03005F60
_0805DB48:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805DB62
	ldrh r0, [r4, #18]
	cmp r0, #0
	bne _0805DB74
	mov r0, #1
	strh r0, [r4, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805DB62:
	ldr r0, _0805DB70
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805DB74
_0805DB6A:
	mov r1, #7
	mov r4, #8
	b _0805DB78
_0805DB70:
	.4byte gUnk_030069D0
_0805DB74:
	mov r1, #8
	mov r4, #7
_0805DB78:
	mov r0, #255
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r1, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805DD24
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r2, _0805DD28
	ldr r4, _0805DD2C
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
	bgt _0805DBBE
	mov r8, r1
_0805DBBE:
	mov r5, #0
	cmp r5, r8
	bge _0805DC7E
	ldr r1, _0805DD28
	mov r2, #233
	lsl r2, r2, #2
	add r1, r1, r2
	mov r10, r1
	mov r3, #64
	mov r9, r3
	ldr r7, _0805DD30
	mov r6, #8
_0805DBD6:
	ldr r4, _0805DD34
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r2, _0805DD38
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r3, _0805DD3C
	add r2, r1, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r4, _0805DD40
	add r0, r0, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r6, #0
	ldr r3, _0805DD44
	bl sub_0805712C
	ldr r1, _0805DD34
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r3, _0805DD28
	ldr r4, _0805DD48
	add r0, r3, r4
	add r0, r1, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	ldr r2, _0805DD4C
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r0, r0, r1
	mov r1, #25
	str r1, [sp, #0]
	mov r1, #20
	add r2, r6, #0
	ldr r3, _0805DD44
	bl sub_080574A4
	ldr r3, _0805DD34
	mov r4, #0
	ldrsh r0, [r3, r4]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805DD50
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
	blt _0805DBD6
_0805DC7E:
	ldr r2, _0805DD38
	ldr r7, _0805DD28
	mov r1, #10
	ldrsh r0, [r7, r1]
	ldr r3, _0805DD34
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
	ldr r0, _0805DD54
	ldr r4, [r0, #0]
	ldr r2, _0805DD58
	add r4, r4, r2
	ldr r3, _0805DD3C
	add r2, r1, r3
	ldr r6, _0805DD44
	mov r0, #1
	mov r9, r0
	str r0, [sp, #0]
	ldr r5, _0805DD5C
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
	ldr r0, _0805DD60
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	ldrh r0, [r7, #18]
	cmp r0, #0
	bne _0805DD6C
	ldr r0, _0805DD64
	ldrh r1, [r0, #10]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _0805DDB8
	mov r0, #12
	strh r0, [r7, #16]
	ldr r0, _0805DD68
	bl m4aSongNumStart
	b _0805DDB8
	.align 2, 0
_0805DD24:
	.4byte 0x20A
_0805DD28:
	.4byte gUnk_030069D0
_0805DD2C:
	.4byte 0x424
_0805DD30:
	.4byte 0x4DC0
_0805DD34:
	.4byte gUnk_03006C54
_0805DD38:
	.4byte gUnk_0825C890
_0805DD3C:
	.4byte gUnk_0825C88C
_0805DD40:
	.4byte 0x276
_0805DD44:
	.4byte gUnk_020316C0
_0805DD48:
	.4byte 0x392
_0805DD4C:
	.4byte gUnk_03006D6A
_0805DD50:
	.4byte gUnk_08252984
_0805DD54:
	.4byte gUnk_0828FE40
_0805DD58:
	.4byte gUnk_0828FD20
_0805DD5C:
	.4byte 0x216
_0805DD60:
	.4byte 0x236
_0805DD64:
	.4byte gUnk_03005F60
_0805DD68:
	.4byte 0x26F
_0805DD6C:
	ldr r0, _0805DDE0
	ldrh r1, [r0, #10]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _0805DDB8
	mov r4, #10
	ldrsh r0, [r7, r4]
	ldr r2, _0805DDE4
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805DDE8
	add r0, r7, r4
	add r0, r1, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0805DDAA
	ldr r2, _0805DDEC
	add r0, r7, r2
	add r0, r1, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805DDB2
_0805DDAA:
	ldr r0, [r7, #4]
	add r1, #1
	bl sub_0803E238
_0805DDB2:
	ldr r1, _0805DDF0
	mov r0, #12
	strh r0, [r1, #16]
_0805DDB8:
	ldr r0, _0805DDE0
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805DDD0
	ldr r0, _0805DDF0
	mov r1, #12
	strh r1, [r0, #16]
	ldr r0, _0805DDF4
	bl m4aSongNumStart
_0805DDD0:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805DDE0:
	.4byte gUnk_03005F60
_0805DDE4:
	.4byte gUnk_03006C54
_0805DDE8:
	.4byte 0x392
_0805DDEC:
	.4byte 0x39A
_0805DDF0:
	.4byte gUnk_030069D0
_0805DDF4:
	.4byte 0x26F
