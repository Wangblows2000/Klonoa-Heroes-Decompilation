	thumb_func_start sub_0805CA68
sub_0805CA68:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	ldr r2, _0805CC38
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r7, r1, r0
	mov r0, #0
	mov r8, r0
	mov r5, #0
	add r0, r7, #0
	add r0, #90
	ldrh r1, [r0, #0]
	cmp r8, r1
	bge _0805CAB6
	add r3, r7, #0
	add r3, #88
	mov r4, #233
	lsl r4, r4, #2
	add r1, r2, r4
	add r2, r0, #0
_0805CA9E:
	mov r4, #0
	ldrsh r0, [r3, r4]
	cmp r5, r0
	beq _0805CAAE
	strh r5, [r1, #0]
	add r1, #2
	mov r0, #1
	add r8, r0
_0805CAAE:
	add r5, #1
	ldrh r4, [r2, #0]
	cmp r5, r4
	blt _0805CA9E
_0805CAB6:
	ldr r6, _0805CC38
	ldr r0, _0805CC3C
	add r4, r6, r0
	mov r1, r8
	strh r1, [r4, #0]
	mov r2, #233
	lsl r2, r2, #2
	add r2, r2, r6
	mov r9, r2
	mov r3, #0
	ldrsh r2, [r4, r3]
	sub r2, #1
	ldr r3, [r6, #4]
	mov r0, r9
	mov r1, #0
	bl sub_0805A264
	mov r1, #0
	ldrsh r0, [r4, r1]
	bl sub_0805BB30
	mov r2, #0
	ldrsh r1, [r4, r2]
	mov r3, #161
	lsl r3, r3, #2
	add r2, r6, r3
	mov r4, #0
	ldrsh r0, [r2, r4]
	sub r1, r1, r0
	mov r0, #5
	mov r8, r0
	cmp r1, #4
	bgt _0805CAFA
	mov r8, r1
_0805CAFA:
	mov r5, #0
	add r7, #92
	mov r10, r7
	cmp r5, r8
	bge _0805CB8E
	mov r1, #64
	mov r9, r1
	ldr r6, _0805CC40
	mov r7, #8
_0805CB0C:
	ldr r2, _0805CC44
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r4, _0805CC48
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r2, _0805CC4C
	ldr r1, [r2, #0]
	add r1, r0, r1
	ldr r3, _0805CC50
	add r2, r1, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r4, _0805CC54
	add r0, r0, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r7, #0
	ldr r3, _0805CC58
	bl sub_0805712C
	ldr r1, _0805CC38
	ldr r0, [r1, #4]
	ldr r2, _0805CC44
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r1, r5, r1
	lsl r1, r1, #1
	ldr r4, _0805CC48
	add r1, r1, r4
	ldrh r2, [r1, #0]
	ldr r4, _0805CC5C
	add r4, r5, r4
	ldrb r3, [r4, #0]
	add r1, r6, #0
	bl sub_08055A54
	asr r0, r6, #5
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
	add r6, #128
	add r7, #2
	add r5, #1
	cmp r5, r8
	blt _0805CB0C
_0805CB8E:
	ldr r2, _0805CC4C
	ldr r7, _0805CC38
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
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, [r2, #0]
	add r1, r0, r1
	ldr r0, _0805CC60
	ldr r5, [r0, #0]
	ldr r4, _0805CC64
	add r5, r5, r4
	ldr r0, _0805CC50
	add r2, r1, r0
	ldr r6, _0805CC58
	mov r1, #1
	mov r9, r1
	str r1, [sp, #0]
	ldr r4, _0805CC68
	str r4, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #15
	add r3, r6, #0
	bl sub_0805712C
	mov r8, r0
	add r0, #16
	mov r2, r9
	str r2, [sp, #0]
	mov r3, r8
	lsl r1, r3, #1
	add r1, r1, r4
	str r1, [sp, #4]
	mov r4, #16
	str r4, [sp, #8]
	mov r1, #1
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r5, r5, r0
	mov r0, r9
	str r0, [sp, #0]
	ldr r0, _0805CC6C
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r1, _0805CC70
	ldrh r0, [r1, #10]
	and r4, r0
	cmp r4, #0
	beq _0805CC74
	ldrh r0, [r7, #18]
	cmp r0, #0
	beq _0805CC96
	mov r0, #0
	strh r0, [r7, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805CC8E
_0805CC38:
	.4byte gUnk_030069D0
_0805CC3C:
	.4byte 0x424
_0805CC40:
	.4byte 0x4DC0
_0805CC44:
	.4byte gUnk_03006C54
_0805CC48:
	.4byte gUnk_03006D74
_0805CC4C:
	.4byte gUnk_0825C888
_0805CC50:
	.4byte gUnk_0825C88C
_0805CC54:
	.4byte 0x276
_0805CC58:
	.4byte gUnk_020316C0
_0805CC5C:
	.4byte gUnk_08252984
_0805CC60:
	.4byte gUnk_0828FE34
_0805CC64:
	.4byte gUnk_0828FD20
_0805CC68:
	.4byte 0x216
_0805CC6C:
	.4byte 0x236
_0805CC70:
	.4byte gUnk_03005F60
_0805CC74:
	ldrh r1, [r1, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805CC8E
	ldrh r0, [r7, #18]
	cmp r0, #0
	bne _0805CCC4
	mov r1, r9
	strh r1, [r7, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805CC8E:
	ldr r0, _0805CCB8
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805CCC4
_0805CC96:
	mov r6, #7
	mov r2, #8
	mov r8, r2
	ldr r0, _0805CCBC
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805CD48
	ldr r0, _0805CCB8
	mov r1, #6
	strh r1, [r0, #16]
	ldr r0, _0805CCC0
	bl m4aSongNumStart
	b _0805CD48
	.align 2, 0
_0805CCB8:
	.4byte gUnk_030069D0
_0805CCBC:
	.4byte gUnk_03005F60
_0805CCC0:
	.4byte 0x26F
_0805CCC4:
	mov r6, #8
	mov r3, #7
	mov r8, r3
	ldr r0, _0805CD04
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805CD48
	ldr r4, _0805CD08
	mov r7, #10
	ldrsh r0, [r4, r7]
	mov r1, #161
	lsl r1, r1, #2
	add r5, r4, r1
	mov r2, #0
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #233
	lsl r3, r3, #2
	add r1, r4, r3
	add r0, r0, r1
	ldrh r0, [r0, #0]
	bl sub_08058F58
	cmp r0, #0
	bne _0805CD0C
	mov r0, #124
	bl m4aSongNumStart
	b _0805CD42
_0805CD04:
	.4byte gUnk_03005F60
_0805CD08:
	.4byte gUnk_030069D0
_0805CD0C:
	ldr r7, _0805CD98
	add r3, r4, r7
	ldrh r2, [r3, #0]
	sub r0, r2, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r7, #10
	ldrsh r1, [r4, r7]
	cmp r0, r1
	bgt _0805CD26
	sub r0, r2, #2
	strh r0, [r4, #10]
_0805CD26:
	ldrh r1, [r5, #0]
	mov r2, #0
	ldrsh r0, [r5, r2]
	cmp r0, #0
	ble _0805CD3C
	mov r4, #0
	ldrsh r0, [r3, r4]
	cmp r0, #4
	ble _0805CD3C
	sub r0, r1, #1
	strh r0, [r5, #0]
_0805CD3C:
	mov r0, #121
	bl m4aSongNumStart
_0805CD42:
	ldr r1, _0805CD9C
	mov r0, #6
	strh r0, [r1, #16]
_0805CD48:
	mov r0, #255
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r6, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805CDA0
	str r0, [sp, #0]
	mov r7, r8
	str r7, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805CDA4
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805CD88
	ldr r0, _0805CD9C
	mov r1, #6
	strh r1, [r0, #16]
	ldr r0, _0805CDA8
	bl m4aSongNumStart
_0805CD88:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805CD98:
	.4byte 0x424
_0805CD9C:
	.4byte gUnk_030069D0
_0805CDA0:
	.4byte 0x20A
_0805CDA4:
	.4byte gUnk_03005F60
_0805CDA8:
	.4byte 0x26F
