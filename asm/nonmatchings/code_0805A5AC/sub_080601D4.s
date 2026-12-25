	thumb_func_start sub_080601D4
sub_080601D4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	ldr r0, _08060268
	mov r8, r0
	bl sub_0805644C
	ldr r0, _0806026C
	ldr r5, [r0, #0]
	ldr r0, _08060270
	add r5, r5, r0
	ldr r0, [r5, #60]
	add r5, r5, r0
	mov r7, #1
	str r7, [sp, #0]
	ldr r0, _08060274
	str r0, [sp, #4]
	mov r6, #17
	str r6, [sp, #8]
	mov r0, #10
	mov r1, #4
	add r2, r5, #0
	mov r3, r8
	bl sub_0805712C
	add r4, r0, #0
	add r4, #1
	lsl r2, r4, #1
	add r2, r5, r2
	str r7, [sp, #0]
	ldr r0, _08060278
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #10
	mov r1, #6
	mov r3, r8
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r4, r4, #1
	add r5, r5, r4
	str r7, [sp, #0]
	ldr r0, _0806027C
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #10
	mov r1, #8
	add r2, r5, #0
	mov r3, r8
	bl sub_0805712C
	ldr r3, _08060280
	ldrh r0, [r3, #8]
	add r2, r7, #0
	and r2, r0
	cmp r2, #0
	bne _080602A2
	ldrh r1, [r3, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08060288
	ldr r0, _08060284
	ldrh r1, [r0, #18]
	add r3, r0, #0
	cmp r1, #0
	beq _080602AC
	strh r2, [r3, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _080602A2
_08060268:
	.4byte gUnk_020316C0
_0806026C:
	.4byte gUnk_0828FE58
_08060270:
	.4byte gUnk_0828FD20
_08060274:
	.4byte 0x332
_08060278:
	.4byte 0x346
_0806027C:
	.4byte 0x35E
_08060280:
	.4byte gUnk_03005F60
_08060284:
	.4byte gUnk_030069D0
_08060288:
	ldrh r1, [r3, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _080602A2
	ldr r1, _080602C8
	ldrh r0, [r1, #18]
	cmp r0, #0
	bne _080602D4
	strh r7, [r1, #18]
	mov r0, #120
	bl m4aSongNumStart
_080602A2:
	ldr r0, _080602C8
	ldrh r1, [r0, #18]
	add r3, r0, #0
	cmp r1, #0
	bne _080602D4
_080602AC:
	mov r4, #4
	mov r5, #5
	ldr r0, _080602CC
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080602F6
	mov r0, #11
	str r0, [r3, #0]
	ldr r0, _080602D0
	bl m4aSongNumStart
	b _080602F6
_080602C8:
	.4byte gUnk_030069D0
_080602CC:
	.4byte gUnk_03005F60
_080602D0:
	.4byte 0x26F
_080602D4:
	mov r4, #5
	mov r5, #4
	ldr r0, _08060330
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080602F6
	ldr r0, _08060334
	mov r1, #3
	bl m4aMPlayFadeIn
	mov r0, #121
	bl m4aSongNumStart
	bl sub_0804F228
_080602F6:
	ldr r0, _08060338
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #9
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0806033C
	str r0, [sp, #0]
	str r5, [sp, #4]
	mov r0, #15
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _08060340
	mov r1, #7
	bl sub_08056438
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08060330:
	.4byte gUnk_03005F60
_08060334:
	.4byte gUnk_0203FB60
_08060338:
	.4byte 0x316
_0806033C:
	.4byte 0x322
_08060340:
	.4byte gUnk_020316C0
