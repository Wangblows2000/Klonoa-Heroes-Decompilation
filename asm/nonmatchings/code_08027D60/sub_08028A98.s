	thumb_func_start sub_08028A98
sub_08028A98:
	push {r4, r5, r6, r7, lr}
	ldr r2, _08028B14
	ldr r1, [r2, #0]
	ldr r3, _08028B18
	add r0, r1, r3
	mov r3, #0
	ldrsh r4, [r0, r3]
	ldr r3, _08028B1C
	add r0, r1, r3
	mov r3, #0
	ldrsh r6, [r0, r3]
	ldr r0, _08028B20
	add r1, r1, r0
	mov r3, #0
	mov r0, #254
	strb r0, [r1, #0]
	ldr r0, [r2, #0]
	ldr r1, _08028B24
	add r0, r0, r1
	strh r3, [r0, #0]
	ldr r1, _08028B28
	ldrh r0, [r1, #0]
	add r7, r2, #0
	ldr r5, _08028B2C
	cmp r0, #160
	bls _08028AD2
_08028ACC:
	ldrh r0, [r1, #0]
	cmp r0, #160
	bhi _08028ACC
_08028AD2:
	ldr r1, [r7, #0]
	ldr r2, _08028B30
	add r1, r1, r2
	ldrh r2, [r1, #0]
	mov r3, #128
	lsl r3, r3, #7
	add r0, r3, #0
	orr r0, r2
	strh r0, [r1, #0]
	ldr r1, _08028B28
_08028AE6:
	ldrh r0, [r1, #0]
	cmp r0, #31
	bls _08028AE6
	ldr r3, [r7, #0]
	ldr r0, _08028B30
	add r2, r3, r0
	ldrh r1, [r2, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08028B3C
	mov r0, #2
	eor r0, r1
	strh r0, [r2, #0]
	ldr r0, [r5, #0]
	ldr r1, _08028B34
	and r0, r1
	ldr r2, _08028B38
	add r1, r3, r2
	ldrh r1, [r1, #0]
	orr r0, r1
	str r0, [r5, #0]
	b _08028B60
_08028B14:
	.4byte gUnk_03000004
_08028B18:
	.4byte 0x1F08
_08028B1C:
	.4byte 0x1F0A
_08028B20:
	.4byte 0x102A
_08028B24:
	.4byte 0x1F06
_08028B28:
	.4byte 0x4000006
_08028B2C:
	.4byte gUnk_03000008
_08028B30:
	.4byte 0x1F04
_08028B34:
	.4byte 0xFFFF0000
_08028B38:
	.4byte 0x1F0C
_08028B3C:
	ldr r1, [r5, #0]
	ldr r0, _08028B70
	and r1, r0
	ldr r2, _08028B74
	add r0, r3, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #8
	mov r2, #255
	lsl r2, r2, #8
	and r0, r2
	orr r1, r0
	ldr r2, _08028B78
	add r0, r3, r2
	ldrb r0, [r0, #0]
	orr r1, r0
	str r1, [r5, #0]
_08028B60:
	cmp r4, #14
	bls _08028B66
	b _08028C84
_08028B66:
	lsl r0, r4, #2
	ldr r1, _08028B7C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08028B70:
	.4byte 0xFFFF0000
_08028B74:
	.4byte 0x102B
_08028B78:
	.4byte 0x102C
_08028B7C:
	.4byte _08028B80
_08028B80:
	.4byte _08028C88
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028C84
	.4byte _08028BBC
	.4byte _08028C84
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
	.4byte _08028BBC
_08028BBC:
	ldr r2, _08028C7C
	mov r0, #0
	strb r0, [r2, #3]
	add r0, r6, #0
	add r0, #48
	strb r0, [r2, #2]
	ldr r0, [r7, #0]
	ldr r3, _08028C80
	add r0, r0, r3
	ldrb r0, [r0, #0]
	add r0, #48
	strb r0, [r2, #1]
	cmp r4, #1
	bne _08028BE2
	add r0, r6, #0
	add r0, #47
	strb r0, [r2, #2]
	mov r0, #84
	strb r0, [r2, #0]
_08028BE2:
	cmp r4, #2
	bne _08028BEA
	mov r0, #86
	strb r0, [r2, #0]
_08028BEA:
	cmp r4, #3
	bne _08028BF2
	mov r0, #72
	strb r0, [r2, #0]
_08028BF2:
	cmp r4, #4
	bne _08028BFA
	mov r0, #87
	strb r0, [r2, #0]
_08028BFA:
	cmp r4, #5
	bne _08028C02
	mov r0, #65
	strb r0, [r2, #0]
_08028C02:
	cmp r4, #6
	bne _08028C0A
	mov r0, #77
	strb r0, [r2, #0]
_08028C0A:
	cmp r4, #7
	bne _08028C12
	mov r0, #77
	strb r0, [r2, #0]
_08028C12:
	cmp r4, #11
	bne _08028C1A
	mov r0, #67
	strb r0, [r2, #0]
_08028C1A:
	cmp r4, #12
	bne _08028C22
	mov r0, #83
	strb r0, [r2, #0]
_08028C22:
	cmp r4, #13
	bne _08028C2A
	mov r0, #66
	strb r0, [r2, #0]
_08028C2A:
	cmp r4, #14
	bne _08028C32
	mov r0, #90
	strb r0, [r2, #0]
_08028C32:
	cmp r4, #9
	bne _08028C5C
	mov r0, #80
	strb r0, [r2, #0]
	ldrb r3, [r2, #2]
	cmp r3, #48
	bne _08028C4C
	mov r0, #3
	ldrsb r0, [r5, r0]
	mov r1, #15
	and r0, r1
	add r0, #48
	strb r0, [r2, #1]
_08028C4C:
	cmp r3, #49
	bne _08028C5C
	mov r0, #3
	ldrsb r0, [r5, r0]
	mov r1, #15
	and r0, r1
	add r0, #47
	strb r0, [r2, #1]
_08028C5C:
	cmp r4, #2
	bne _08028C74
	cmp r6, #9
	bne _08028C74
	mov r0, #49
	strb r0, [r2, #2]
	ldr r0, [r7, #0]
	ldr r1, _08028C80
	add r0, r0, r1
	ldrb r0, [r0, #0]
	add r0, #58
	strb r0, [r2, #1]
_08028C74:
	add r0, r2, #0
	bl sub_0804F394
	b _08028C88
_08028C7C:
	.4byte gUnk_03000018
_08028C80:
	.4byte 0x102B
_08028C84:
	bl sub_08029BA0
_08028C88:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
