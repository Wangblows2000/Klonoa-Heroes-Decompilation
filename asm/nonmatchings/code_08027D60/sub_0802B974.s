	thumb_func_start sub_0802B974
sub_0802B974:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	ldr r1, _0802BA70
	mov r0, #1
	strb r0, [r1, #3]
	ldr r1, _0802BA74
	ldr r0, _0802BA78
	str r0, [r1, #0]
	ldr r1, _0802BA7C
	mov r2, #192
	lsl r2, r2, #4
	add r0, r0, r2
	str r0, [r1, #0]
	ldr r0, _0802BA80
	ldr r4, _0802BA84
	ldr r1, [r4, #0]
	ldr r3, _0802BA88
	add r1, r1, r3
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	add r1, r0, #0
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	blt _0802B9E4
	add r2, r1, #0
_0802B9B4:
	ldr r3, [r4, #0]
	ldr r5, _0802BA8C
	add r0, r3, r5
	mov r1, #0
	ldrsb r1, [r2, r1]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bne _0802B9DA
	ldrh r1, [r2, #8]
	add r5, #6
	add r0, r3, r5
	strh r1, [r0, #0]
	ldrh r0, [r2, #10]
	add r0, #26
	add r5, #2
	add r1, r3, r5
	strh r0, [r1, #0]
_0802B9DA:
	add r2, #16
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bge _0802B9B4
_0802B9E4:
	mov r3, #0
	ldr r0, _0802BA84
	mov r9, r0
	ldr r6, _0802BA90
	mov r8, r9
	ldr r7, _0802BA94
	ldr r5, _0802BA98
	ldr r1, _0802BA9C
	add r4, r1, #0
_0802B9F6:
	mov r2, r8
	ldr r1, [r2, #0]
	lsl r0, r3, #1
	add r2, r1, r7
	add r2, r2, r0
	add r1, r1, r5
	add r1, r1, r0
	ldrh r0, [r1, #0]
	orr r0, r4
	strh r0, [r1, #0]
	ldrh r0, [r2, #0]
	orr r0, r4
	strh r0, [r2, #0]
	add r3, #1
	cmp r3, #127
	ble _0802B9F6
	ldr r3, [r6, #0]
	mov r4, #128
	lsl r4, r4, #24
	cmp r3, #0
	bge _0802BAA4
	mov r5, r9
	ldr r0, [r5, #0]
	ldr r1, _0802BA88
	add r0, r0, r1
	mov r2, #0
	ldrsb r2, [r0, r2]
	asr r0, r3, #24
	mov r1, #15
	and r0, r1
	cmp r2, r0
	bne _0802BAA4
	eor r3, r4
	str r3, [r6, #0]
	mov r0, #9
	mov r1, #0
	bl sub_08028A2C
	ldr r0, [r5, #0]
	ldr r3, _0802BAA0
	add r2, r0, r3
	mov r1, #0
	strh r1, [r2, #0]
	ldr r5, _0802BA88
	add r0, r0, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	beq _0802BA5C
	b _0802BE3A
_0802BA5C:
	mov r0, #0
	mov r1, #7
	bl sub_080289F8
	ldr r0, [r6, #0]
	mov r1, #128
	lsl r1, r1, #23
	orr r0, r1
	str r0, [r6, #0]
	b _0802BE3A
_0802BA70:
	.4byte gUnk_03005F60
_0802BA74:
	.4byte gUnk_0300001C
_0802BA78:
	.4byte gUnk_02033EC0
_0802BA7C:
	.4byte gUnk_03000020
_0802BA80:
	.4byte 0x41563254
_0802BA84:
	.4byte gUnk_03000004
_0802BA88:
	.4byte 0x102B
_0802BA8C:
	.4byte 0x102C
_0802BA90:
	.4byte gUnk_03000008
_0802BA94:
	.4byte 0x1084
_0802BA98:
	.4byte 0x1184
_0802BA9C:
	.4byte 0xFFFF
_0802BAA0:
	.4byte 0x1F0E
_0802BAA4:
	ldr r7, _0802BB80
	ldr r1, [r7, #0]
	ldr r2, _0802BB84
	add r0, r1, r2
	mov r3, #0
	mov r5, #0
	mov r6, #128
	lsl r6, r6, #1
	strh r6, [r0, #0]
	ldr r0, _0802BB88
	add r2, r1, r0
	mov r0, #114
	strh r0, [r2, #0]
	ldr r0, _0802BB8C
	add r2, r1, r0
	mov r0, #196
	neg r0, r0
	str r0, [r2, #0]
	ldr r2, _0802BB90
	add r1, r1, r2
	mov r0, #5
	strb r0, [r1, #0]
	ldr r0, [r7, #0]
	ldr r1, _0802BB94
	add r0, r0, r1
	strb r3, [r0, #0]
	str r5, [sp, #0]
	ldr r0, _0802BB98
	ldr r1, [r0, #0]
	ldr r4, _0802BB9C
	mov r0, sp
	add r2, r4, #0
	bl CpuFastSet
	str r5, [sp, #4]
	add r0, sp, #4
	ldr r1, _0802BBA0
	ldr r1, [r1, #0]
	add r2, r4, #0
	bl CpuFastSet
	ldr r0, _0802BBA4
	str r5, [r0, #0]
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _0802BBA8
	bl sub_080550D8
	ldr r0, _0802BBAC
	add r1, r6, #0
	bl sub_080550D8
	ldr r0, _0802BBB0
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802BBB4
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802BBB8
	add r1, r6, #0
	bl sub_080550D8
	ldr r0, _0802BBBC
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802BBC0
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802BBC4
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802BBC8
	mov r1, #0
	bl sub_080550D8
	ldr r0, [r7, #0]
	ldr r2, _0802BBCC
	add r1, r0, r2
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	ble _0802BBDC
	ldr r0, _0802BBD0
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	ldr r4, _0802BBD4
	add r1, r4, #0
	bl sub_0804E428
	ldr r2, _0802BBD8
	ldr r0, [r7, #0]
	ldr r3, _0802BBCC
	add r1, r0, r3
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	str r1, [r2, #0]
	mov r5, #131
	lsl r5, r5, #5
	add r0, r0, r5
	str r4, [r0, #0]
	b _0802BBEE
_0802BB80:
	.4byte gUnk_03000004
_0802BB84:
	.4byte 0x1030
_0802BB88:
	.4byte 0x1036
_0802BB8C:
	.4byte 0x105C
_0802BB90:
	.4byte 0x1028
_0802BB94:
	.4byte 0x1029
_0802BB98:
	.4byte gUnk_0300001C
_0802BB9C:
	.4byte 0x1000300
_0802BBA0:
	.4byte gUnk_03000020
_0802BBA4:
	.4byte gUnk_03000024
_0802BBA8:
	.4byte 0x1561
_0802BBAC:
	.4byte 0x4000020
_0802BBB0:
	.4byte 0x4000022
_0802BBB4:
	.4byte 0x4000024
_0802BBB8:
	.4byte 0x4000026
_0802BBBC:
	.4byte 0x4000028
_0802BBC0:
	.4byte 0x400002A
_0802BBC4:
	.4byte 0x400002C
_0802BBC8:
	.4byte 0x400002E
_0802BBCC:
	.4byte 0x102B
_0802BBD0:
	.4byte 0x50414D56
_0802BBD4:
	.4byte gUnk_02000000
_0802BBD8:
	.4byte gUnk_03000028
_0802BBDC:
	ldr r0, _0802BE48
	mov r1, #1
	bl sub_08027D24
	ldr r1, [r7, #0]
	mov r2, #131
	lsl r2, r2, #5
	add r1, r1, r2
	str r0, [r1, #0]
_0802BBEE:
	ldr r4, _0802BE4C
	ldr r0, [r4, #0]
	mov r3, #131
	lsl r3, r3, #5
	add r0, r0, r3
	ldr r3, [r0, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #8
	bl sub_08054FD4
	ldr r4, [r4, #0]
	ldr r5, _0802BE50
	add r0, r4, r5
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802BC4E
	ldr r1, _0802BE54
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	bgt _0802BC4E
	mov r4, #0
_0802BC24:
	ldr r0, _0802BE4C
	ldr r0, [r0, #0]
	mov r2, #131
	lsl r2, r2, #5
	add r0, r0, r2
	ldr r1, [r0, #0]
	lsl r0, r4, #1
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsr r1, r1, #1
	ldr r3, _0802BE58
	add r0, r3, #0
	and r1, r0
	ldr r5, _0802BE5C
	add r1, r1, r5
	add r0, r4, #0
	bl sub_08054F94
	add r4, #1
	cmp r4, #127
	ble _0802BC24
_0802BC4E:
	ldr r4, _0802BE4C
	ldr r0, [r4, #0]
	mov r1, #131
	lsl r1, r1, #5
	add r2, r0, r1
	ldr r1, [r2, #0]
	mov r3, #128
	lsl r3, r3, #2
	add r1, r1, r3
	str r1, [r2, #0]
	mov r1, #128
	lsl r1, r1, #5
	bl sub_08027D60
	mov r0, #0
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #1
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #10
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #11
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #12
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #13
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #3
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #4
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #5
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #6
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #7
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #15
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #16
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #17
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #18
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r6, #0
	add r7, r4, #0
_0802BD04:
	ldr r4, [r7, #0]
	ldr r5, _0802BE60
	add r0, r4, r5
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #8
	add r1, r6, #0
	sub r1, #160
	bl __divsi3
	add r1, r0, #0
	ldr r2, _0802BE64
	add r0, r4, r2
	mov r3, #0
	ldrsh r5, [r0, r3]
	lsl r0, r5, #8
	add r2, #38
	add r4, r4, r2
	ldr r4, [r4, #0]
	sub r1, r1, r4
	bl __divsi3
	add r1, r4, #0
	mul r1, r0
	asr r1, r1, #8
	add r3, r0, #0
	mul r3, r0
	add r0, r3, #0
	add r5, r5, r1
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r0, r0, r1
	bl Sqrt
	lsl r0, r0, #16
	lsr r0, r0, #16
	neg r0, r0
	ldr r3, [r7, #0]
	lsl r4, r6, #1
	ldr r1, _0802BE68
	add r2, r3, r1
	add r2, r2, r4
	lsl r1, r5, #3
	sub r1, r1, r5
	lsr r1, r1, #3
	strh r1, [r2, #0]
	ldr r2, _0802BE6C
	add r3, r3, r2
	add r3, r3, r4
	strh r0, [r3, #0]
	add r6, #1
	cmp r6, #159
	ble _0802BD04
	ldr r1, _0802BE4C
	ldr r0, [r1, #0]
	add r0, r0, r2
	mov r3, #0
	ldrsh r4, [r0, r3]
	add r5, r4, #0
	mov r3, #0
	mov r12, r3
	mov r9, r1
	cmn r3, r4
	bge _0802BDD6
	mov r7, #0
	mov r6, #0
_0802BD8A:
	sub r0, r5, r4
	lsl r2, r3, #2
	add r1, r3, #1
	mov r8, r1
	cmp r3, r0
	ble _0802BDB4
	mov r5, r9
	ldr r1, [r5, #0]
	ldr r5, _0802BE6C
	add r0, r6, r5
	add r1, r0, r1
_0802BDA0:
	mov r0, #0
	ldrsh r5, [r1, r0]
	add r1, #2
	add r7, #2
	add r6, #2
	mov r0, #1
	add r12, r0
	sub r0, r5, r4
	cmp r3, r0
	bgt _0802BDA0
_0802BDB4:
	mov r1, r9
	ldr r0, [r1, #0]
	add r1, r0, r2
	ldr r2, _0802BE68
	add r0, r0, r2
	add r0, r0, r7
	ldrh r2, [r0, #0]
	ldr r3, _0802BE70
	add r0, r1, r3
	strh r2, [r0, #0]
	ldr r0, _0802BE74
	add r1, r1, r0
	mov r2, r12
	strh r2, [r1, #0]
	mov r3, r8
	cmn r3, r4
	blt _0802BD8A
_0802BDD6:
	mov r5, #160
	neg r0, r4
	add r0, #32
	cmp r3, r0
	bge _0802BE0A
	ldr r1, _0802BE4C
	mov r9, r1
	ldr r2, _0802BE78
	mov r8, r2
	ldr r7, _0802BE70
	ldr r6, _0802BE74
	add r4, r0, #0
_0802BDEE:
	mov r1, r9
	ldr r0, [r1, #0]
	lsl r1, r3, #2
	add r1, r0, r1
	add r0, r8
	ldrh r2, [r0, #0]
	add r0, r1, r7
	strh r2, [r0, #0]
	add r1, r1, r6
	strh r5, [r1, #0]
	add r3, #1
	add r5, #2
	cmp r3, r4
	blt _0802BDEE
_0802BE0A:
	bl sub_08022FF0
	cmp r0, #0
	beq _0802BE22
	ldr r0, _0802BE4C
	ldr r1, [r0, #0]
	ldr r2, _0802BE50
	add r1, r1, r2
	ldrh r2, [r1, #0]
	mov r0, #4
	orr r0, r2
	strh r0, [r1, #0]
_0802BE22:
	bl sub_080251E8
	cmp r0, #0
	beq _0802BE3A
	ldr r0, _0802BE4C
	ldr r1, [r0, #0]
	ldr r3, _0802BE50
	add r1, r1, r3
	ldrh r2, [r1, #0]
	mov r0, #8
	orr r0, r2
	strh r0, [r1, #0]
_0802BE3A:
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802BE48:
	.4byte 0x50414D56
_0802BE4C:
	.4byte gUnk_03000004
_0802BE50:
	.4byte 0x1F04
_0802BE54:
	.4byte 0x102B
_0802BE58:
	.4byte 0x3DEF
_0802BE5C:
	.4byte 0x3E10
_0802BE60:
	.4byte 0x1030
_0802BE64:
	.4byte 0x1036
_0802BE68:
	.4byte 0x1284
_0802BE6C:
	.4byte 0x13C4
_0802BE70:
	.4byte 0x1704
_0802BE74:
	.4byte 0x1706
_0802BE78:
	.4byte 0x13C2
