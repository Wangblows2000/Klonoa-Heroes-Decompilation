	thumb_func_start sub_08020B60
sub_08020B60:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	add r7, r0, #0
	ldr r0, _08020CCC
	str r0, [r7, #0]
	ldr r0, _08020CD0
	mov r1, #11
	bl sub_08006538
	ldr r1, [r7, #0]
	bl sub_0804E428
	ldr r0, [r7, #0]
	mov r1, #4
	bl sub_08006538
	str r0, [r7, #8]
	mov r0, #1
	bl sub_0802D638
	ldr r0, _08020CD4
	ldr r0, [r0, #0]
	ldr r1, _08020CD8
	add r0, r0, r1
	mov r1, #9
	mov r2, #0
	mov r3, #0
	bl sub_0804E97C
	mov r2, #230
	lsl r2, r2, #4
	add r5, r7, r2
	str r5, [sp, #0]
	mov r0, #3
	mov r1, #32
	mov r2, #31
	mov r3, #0
	bl sub_08023144
	mov r6, #32
	ldr r0, [r7, #0]
	mov r1, #1
	bl sub_08006538
	mov r1, #1
	str r1, [sp, #0]
	mov r1, #2
	mov r9, r1
	str r1, [sp, #4]
	str r6, [sp, #8]
	ldr r2, _08020CDC
	mov r8, r2
	str r2, [sp, #12]
	mov r4, #0
	str r4, [sp, #16]
	add r1, r5, #0
	mov r2, #0
	mov r3, #12
	bl sub_08025D6C
	add r6, r0, #0
	add r6, #32
	ldr r0, [r7, #0]
	mov r1, #2
	bl sub_08006538
	mov r1, r9
	str r1, [sp, #0]
	str r1, [sp, #4]
	str r6, [sp, #8]
	mov r2, r8
	str r2, [sp, #12]
	str r4, [sp, #16]
	add r1, r5, #0
	mov r2, #18
	mov r3, #13
	bl sub_08025D6C
	add r6, r6, r0
	add r0, r7, #0
	add r1, r6, #0
	bl sub_08020614
	add r0, r7, #0
	bl sub_08020680
	mov r0, #196
	mov r1, #11
	bl sub_080260FC
	strb r4, [r7, #24]
	strb r4, [r7, #25]
	ldr r1, _08020CE0
	mov r0, #0
	bl sub_08054F94
	bl sub_08020A6C
	mov r4, #240
	str r4, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	str r4, [sp, #0]
	mov r0, #1
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	ldr r0, _08020CE4
	ldr r1, _08020CE8
	bl sub_080550D8
	ldr r0, _08020CEC
	ldr r1, _08020CF0
	bl sub_080550D8
	mov r0, #22
	ldrsb r0, [r7, r0]
	cmp r0, #0
	beq _08020CFC
	ldr r0, _08020CF4
	ldr r1, [r0, #4]
	asr r0, r1, #24
	strb r0, [r7, #29]
	asr r0, r1, #16
	strb r0, [r7, #28]
	asr r0, r1, #8
	strb r0, [r7, #31]
	strb r1, [r7, #30]
	mov r1, #28
	ldrsb r1, [r7, r1]
	lsl r1, r1, #1
	add r0, r7, #0
	add r0, #40
	add r0, r0, r1
	mov r2, #0
	ldrsh r1, [r0, r2]
	lsl r1, r1, #1
	mov r2, #200
	lsl r2, r2, #3
	add r0, r7, r2
	add r0, r0, r1
	ldrh r0, [r0, #0]
	strh r0, [r7, #38]
	add r0, r7, #0
	bl sub_0802088C
	ldrb r0, [r7, #30]
	strb r0, [r7, #26]
	ldr r0, _08020CF8
	add r2, r7, r0
	mov r0, #34
	ldrsh r1, [r7, r0]
	add r1, #5
	lsl r1, r1, #3
	mov r0, #232
	sub r0, r0, r1
	lsl r0, r0, #8
	str r0, [r2, #0]
	asr r0, r0, #8
	mov r1, #34
	ldrsh r2, [r7, r1]
	add r2, #5
	lsl r2, r2, #3
	mov r1, #0
	bl sub_0802079C
	mov r0, #3
	strb r0, [r7, #20]
	mov r0, #18
	bl m4aSongNumStart
	b _08020D1A
	.align 2, 0
_08020CCC:
	.4byte gUnk_02000000
_08020CD0:
	.4byte gUnk_08267940
_08020CD4:
	.4byte gUnk_0828FD60
_08020CD8:
	.4byte gUnk_0828FD20
_08020CDC:
	.4byte 0x600B800
_08020CE0:
	.4byte 0x3FBE
_08020CE4:
	.4byte 0x4000048
_08020CE8:
	.4byte 0x3F3F
_08020CEC:
	.4byte 0x400004A
_08020CF0:
	.4byte 0x3F3C
_08020CF4:
	.4byte gUnk_03003070
_08020CF8:
	.4byte 0x65C
_08020CFC:
	ldr r2, _08020D40
	add r1, r7, r2
	mov r0, #240
	lsl r0, r0, #8
	str r0, [r1, #0]
	mov r0, #34
	ldrsh r2, [r7, r0]
	add r2, #5
	lsl r2, r2, #3
	mov r0, #240
	mov r1, #0
	bl sub_0802079C
	mov r1, r9
	strb r1, [r7, #20]
_08020D1A:
	mov r4, #0
	mov r0, #32
	strb r0, [r7, #21]
	bl sub_08020468
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08020D44
	bl sub_080550D8
	strb r4, [r7, #23]
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08020D40:
	.4byte 0x65C
_08020D44:
	.4byte 0x5F60
