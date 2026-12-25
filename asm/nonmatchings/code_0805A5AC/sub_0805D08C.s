	thumb_func_start sub_0805D08C
sub_0805D08C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r7, #0
	mov r5, #1
	ldr r0, _0805D28C
	mov r2, #128
	lsl r2, r2, #2
	add r1, r0, r2
	ldrh r3, [r1, #0]
	cmp r5, r3
	bge _0805D114
	add r3, r0, #0
	add r3, #180
	add r4, r1, #0
	add r2, r0, #0
	add r2, #20
	mov r6, #233
	lsl r6, r6, #2
	add r1, r0, r6
_0805D0BA:
	mov r6, #0
	ldrsh r0, [r3, r6]
	cmp r5, r0
	beq _0805D10C
	add r0, r2, #0
	add r0, #162
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805D10C
	mov r6, #162
	lsl r6, r6, #1
	add r0, r2, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805D10C
	mov r6, #163
	lsl r6, r6, #1
	add r0, r2, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805D10C
	mov r6, #164
	lsl r6, r6, #1
	add r0, r3, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805D10C
	mov r6, #165
	lsl r6, r6, #1
	add r0, r3, r6
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r5, r0
	beq _0805D10C
	strh r5, [r1, #0]
	add r1, #2
	add r7, #1
_0805D10C:
	add r5, #1
	ldrh r0, [r4, #0]
	cmp r5, r0
	blt _0805D0BA
_0805D114:
	ldr r6, _0805D28C
	ldr r1, _0805D290
	add r4, r6, r1
	strh r7, [r4, #0]
	mov r2, #233
	lsl r2, r2, #2
	add r2, r2, r6
	mov r8, r2
	mov r3, #0
	ldrsh r2, [r4, r3]
	sub r2, #1
	mov r0, r8
	mov r1, #0
	bl sub_0805A474
	mov r7, #0
	ldrsh r0, [r4, r7]
	bl sub_0805BB30
	mov r0, #0
	ldrsh r1, [r4, r0]
	mov r3, #161
	lsl r3, r3, #2
	add r2, r6, r3
	mov r7, #0
	ldrsh r0, [r2, r7]
	sub r1, r1, r0
	mov r7, #5
	cmp r1, #4
	bgt _0805D152
	add r7, r1, #0
_0805D152:
	mov r5, #0
	cmp r5, r7
	bge _0805D1DE
	mov r10, r8
	mov r0, #64
	mov r9, r0
	ldr r6, _0805D294
	mov r1, #8
	mov r8, r1
_0805D164:
	ldr r2, _0805D298
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _0805D29C
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r2, _0805D2A0
	ldr r1, [r2, #0]
	add r2, r0, r1
	ldr r3, _0805D2A0
	add r2, r2, r3
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r1, _0805D2A4
	add r0, r0, r1
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r1, r8
	ldr r3, _0805D2A8
	bl sub_0805712C
	ldr r2, _0805D298
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	ldr r4, _0805D2AC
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
	mov r3, r9
	bl sub_08052A88
	mov r0, #16
	add r9, r0
	add r6, #128
	mov r1, #2
	add r8, r1
	add r5, #1
	cmp r5, r7
	blt _0805D164
_0805D1DE:
	ldr r2, _0805D2A0
	ldr r3, _0805D28C
	mov r8, r3
	mov r6, #10
	ldrsh r0, [r3, r6]
	mov r1, #161
	lsl r1, r1, #2
	add r1, r8
	mov r7, #0
	ldrsh r1, [r1, r7]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #233
	lsl r1, r1, #2
	add r1, r8
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _0805D2B0
	add r1, r8
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, [r2, #0]
	add r2, r0, r1
	ldr r0, _0805D2B4
	ldr r5, [r0, #0]
	ldr r0, _0805D2B8
	add r5, r5, r0
	ldr r1, _0805D2A0
	add r2, r2, r1
	ldr r6, _0805D2A8
	mov r3, #1
	mov r9, r3
	str r3, [sp, #0]
	ldr r4, _0805D2BC
	str r4, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #15
	mov r1, #1
	add r3, r6, #0
	bl sub_0805712C
	add r7, r0, #0
	add r0, #16
	mov r1, r9
	str r1, [sp, #0]
	lsl r1, r7, #1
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
	mov r2, r9
	str r2, [sp, #0]
	ldr r0, _0805D2C0
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r1, _0805D2C4
	ldrh r0, [r1, #10]
	and r4, r0
	cmp r4, #0
	beq _0805D2C8
	mov r3, r8
	ldrh r0, [r3, #18]
	cmp r0, #0
	beq _0805D2EC
	mov r0, #0
	strh r0, [r3, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805D2E4
_0805D28C:
	.4byte gUnk_030069D0
_0805D290:
	.4byte 0x424
_0805D294:
	.4byte 0x4DC0
_0805D298:
	.4byte gUnk_03006C54
_0805D29C:
	.4byte gUnk_03006BD2
_0805D2A0:
	.4byte gUnk_0825C88C
_0805D2A4:
	.4byte 0x276
_0805D2A8:
	.4byte gUnk_020316C0
_0805D2AC:
	.4byte gUnk_08252984
_0805D2B0:
	.4byte 0x202
_0805D2B4:
	.4byte gUnk_0828FE34
_0805D2B8:
	.4byte gUnk_0828FD20
_0805D2BC:
	.4byte 0x216
_0805D2C0:
	.4byte 0x236
_0805D2C4:
	.4byte gUnk_03005F60
_0805D2C8:
	ldrh r1, [r1, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805D2E4
	mov r6, r8
	ldrh r0, [r6, #18]
	cmp r0, #0
	bne _0805D318
	mov r7, r9
	strh r7, [r6, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805D2E4:
	ldr r0, _0805D30C
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805D318
_0805D2EC:
	mov r6, #7
	mov r0, #8
	mov r8, r0
	ldr r0, _0805D310
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805D39C
	ldr r0, _0805D30C
	mov r1, #9
	strh r1, [r0, #16]
	ldr r0, _0805D314
	bl m4aSongNumStart
	b _0805D39C
_0805D30C:
	.4byte gUnk_030069D0
_0805D310:
	.4byte gUnk_03005F60
_0805D314:
	.4byte 0x26F
_0805D318:
	mov r6, #8
	mov r1, #7
	mov r8, r1
	ldr r0, _0805D358
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805D39C
	ldr r4, _0805D35C
	mov r2, #10
	ldrsh r0, [r4, r2]
	mov r3, #161
	lsl r3, r3, #2
	add r5, r4, r3
	mov r7, #0
	ldrsh r1, [r5, r7]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r2, #233
	lsl r2, r2, #2
	add r1, r4, r2
	add r0, r0, r1
	ldrh r0, [r0, #0]
	bl sub_08058FD8
	cmp r0, #0
	bne _0805D360
	mov r0, #124
	bl m4aSongNumStart
	b _0805D396
_0805D358:
	.4byte gUnk_03005F60
_0805D35C:
	.4byte gUnk_030069D0
_0805D360:
	ldr r7, _0805D3EC
	add r3, r4, r7
	ldrh r2, [r3, #0]
	sub r0, r2, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r7, #10
	ldrsh r1, [r4, r7]
	cmp r0, r1
	bgt _0805D37A
	sub r0, r2, #2
	strh r0, [r4, #10]
_0805D37A:
	ldrh r1, [r5, #0]
	mov r2, #0
	ldrsh r0, [r5, r2]
	cmp r0, #0
	ble _0805D390
	mov r7, #0
	ldrsh r0, [r3, r7]
	cmp r0, #4
	ble _0805D390
	sub r0, r1, #1
	strh r0, [r5, #0]
_0805D390:
	mov r0, #121
	bl m4aSongNumStart
_0805D396:
	ldr r1, _0805D3F0
	mov r0, #9
	strh r0, [r1, #16]
_0805D39C:
	mov r0, #255
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r6, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805D3F4
	str r0, [sp, #0]
	mov r0, r8
	str r0, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805D3F8
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805D3DC
	ldr r0, _0805D3F0
	mov r1, #9
	strh r1, [r0, #16]
	ldr r0, _0805D3FC
	bl m4aSongNumStart
_0805D3DC:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805D3EC:
	.4byte 0x424
_0805D3F0:
	.4byte gUnk_030069D0
_0805D3F4:
	.4byte 0x20A
_0805D3F8:
	.4byte gUnk_03005F60
_0805D3FC:
	.4byte 0x26F
