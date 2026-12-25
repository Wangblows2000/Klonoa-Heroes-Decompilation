	thumb_func_start sub_0805E160
sub_0805E160:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r0, #0
	mov r8, r0
	mov r5, #0
	ldr r0, _0805E1C0
	mov r2, #164
	lsl r2, r2, #2
	add r1, r0, r2
	add r2, r0, #0
	ldrh r3, [r1, #0]
	cmp r8, r3
	bge _0805E19A
	add r0, r1, #0
	mov r4, #233
	lsl r4, r4, #2
	add r1, r2, r4
_0805E18A:
	strh r5, [r1, #0]
	add r1, #2
	mov r3, #1
	add r8, r3
	add r5, #1
	ldrh r4, [r0, #0]
	cmp r5, r4
	blt _0805E18A
_0805E19A:
	ldr r0, _0805E1C4
	add r4, r2, r0
	mov r1, r8
	strh r1, [r4, #0]
	mov r2, r8
	lsl r0, r2, #16
	cmp r0, #0
	bgt _0805E1CC
	ldr r0, _0805E1C8
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805E1DC
	mov r0, #124
	bl m4aSongNumStart
	b _0805E35A
	.align 2, 0
_0805E1C0:
	.4byte gUnk_030069D0
_0805E1C4:
	.4byte 0x424
_0805E1C8:
	.4byte gUnk_03005F60
_0805E1CC:
	mov r3, #0
	ldrsh r0, [r4, r3]
	bl sub_0805B9E8
	mov r1, #0
	ldrsh r0, [r4, r1]
	bl sub_0805BB30
_0805E1DC:
	ldr r2, _0805E36C
	ldr r3, _0805E370
	add r0, r2, r3
	mov r4, #0
	ldrsh r1, [r0, r4]
	mov r0, #161
	lsl r0, r0, #2
	add r3, r2, r0
	mov r4, #0
	ldrsh r0, [r3, r4]
	sub r1, r1, r0
	mov r0, #5
	mov r8, r0
	cmp r1, #4
	bgt _0805E1FC
	mov r8, r1
_0805E1FC:
	mov r5, #0
	cmp r5, r8
	bge _0805E2CC
	mov r1, #64
	mov r10, r1
	ldr r2, _0805E374
	mov r9, r2
	mov r6, #8
_0805E20C:
	ldr r3, _0805E378
	mov r4, #0
	ldrsh r0, [r3, r4]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r1, _0805E37C
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r2, _0805E36C
	ldr r3, _0805E380
	add r1, r2, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r1, r0
	ldr r4, _0805E384
	ldr r0, [r4, #0]
	add r7, r1, r0
	ldr r0, _0805E388
	add r2, r7, r0
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r1, _0805E38C
	add r0, r0, r1
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r6, #0
	ldr r3, _0805E390
	bl sub_0805712C
	ldr r2, _0805E378
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r4, _0805E37C
	add r0, r0, r4
	ldrh r1, [r0, #0]
	ldr r2, _0805E36C
	ldr r3, _0805E394
	add r0, r2, r3
	add r0, r1, r0
	mov r2, #0
	ldrsb r2, [r0, r2]
	ldr r4, _0805E398
	add r1, r1, r4
	mov r0, #0
	ldrsb r0, [r1, r0]
	add r2, r2, r0
	cmp r2, #1
	ble _0805E288
	mov r0, #25
	str r0, [sp, #0]
	add r0, r2, #0
	mov r1, #20
	add r2, r6, #0
	ldr r3, _0805E390
	bl sub_080574A4
_0805E288:
	ldr r1, _0805E378
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r3, _0805E37C
	add r0, r0, r3
	ldrh r1, [r0, #0]
	ldr r4, _0805E39C
	add r4, r5, r4
	ldrb r2, [r4, #0]
	mov r0, r9
	bl sub_08055900
	mov r1, r9
	asr r0, r1, #5
	ldrb r1, [r4, #0]
	mov r2, #128
	lsl r2, r2, #23
	str r2, [sp, #0]
	mov r2, #0
	str r2, [sp, #4]
	mov r2, #112
	mov r3, r10
	bl sub_08052A88
	mov r2, #16
	add r10, r2
	mov r3, #128
	add r9, r3
	add r6, #2
	add r5, #1
	cmp r5, r8
	blt _0805E20C
_0805E2CC:
	ldr r4, _0805E36C
	mov r8, r4
	ldr r0, _0805E370
	add r0, r8
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _0805E342
	ldr r2, _0805E384
	mov r3, #10
	ldrsh r0, [r4, r3]
	mov r1, #161
	lsl r1, r1, #2
	add r1, r8
	mov r4, #0
	ldrsh r1, [r1, r4]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #233
	lsl r1, r1, #2
	add r1, r8
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _0805E380
	add r1, r8
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _0805E3A0
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r7, r1, r0
	add r2, r7, #0
	add r2, #28
	ldr r6, _0805E390
	mov r5, #1
	str r5, [sp, #0]
	ldr r0, _0805E3A4
	str r0, [sp, #4]
	mov r4, #17
	str r4, [sp, #8]
	mov r0, #13
	mov r1, #2
	add r3, r6, #0
	bl sub_0805712C
	add r2, r7, #0
	add r2, #68
	str r5, [sp, #0]
	ldr r0, _0805E3A8
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #13
	mov r1, #4
	add r3, r6, #0
	bl sub_0805712C
_0805E342:
	ldr r0, _0805E3AC
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805E35A
	mov r0, #0
	mov r2, r8
	strh r0, [r2, #16]
	ldr r0, _0805E3B0
	bl m4aSongNumStart
_0805E35A:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805E36C:
	.4byte gUnk_030069D0
_0805E370:
	.4byte 0x424
_0805E374:
	.4byte 0x4DC0
_0805E378:
	.4byte gUnk_03006C54
_0805E37C:
	.4byte gUnk_03006D74
_0805E380:
	.4byte 0x292
_0805E384:
	.4byte gUnk_0825C894
_0805E388:
	.4byte gUnk_0825C88C
_0805E38C:
	.4byte 0x276
_0805E390:
	.4byte gUnk_020316C0
_0805E394:
	.4byte 0x312
_0805E398:
	.4byte gUnk_03006D22
_0805E39C:
	.4byte gUnk_08252984
_0805E3A0:
	.4byte gUnk_0825C884
_0805E3A4:
	.4byte 0x216
_0805E3A8:
	.4byte 0x236
_0805E3AC:
	.4byte gUnk_03005F60
_0805E3B0:
	.4byte 0x26F
