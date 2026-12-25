	thumb_func_start sub_08011760
sub_08011760:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r1, #0]
	ldr r2, [r4, #32]
	add r0, r0, r2
	str r0, [sp, #0]
	ldr r0, [r1, #4]
	ldr r2, [r4, #36]
	add r0, r0, r2
	str r0, [sp, #4]
	ldr r0, [r1, #8]
	ldr r1, [r4, #40]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r4, #0
	add r0, #128
	ldr r0, [r0, #0]
	cmp r0, #6
	bls _0801178A
	b _0801191C
_0801178A:
	lsl r0, r0, #2
	ldr r1, _08011794
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08011794:
	.4byte _08011798
_08011798:
	.4byte _080117B4
	.4byte _080117E2
	.4byte _0801181C
	.4byte _0801184E
	.4byte _0801186C
	.4byte _080118AA
	.4byte _080118F2
_080117B4:
	add r1, r4, #0
	add r1, #132
	ldr r0, [r1, #0]
	sub r0, #1
	str r0, [r1, #0]
	cmp r0, #0
	ble _080117C4
	b _0801191C
_080117C4:
	ldr r0, [r4, #0]
	mov r1, #1
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r4, #4]
	mov r1, #1
	mov r2, #1
	bl sub_080347BC
	add r1, r4, #0
	add r1, #128
	ldr r0, [r1, #0]
	add r0, #1
	b _0801191A
_080117E2:
	ldr r0, [r4, #0]
	bl sub_08034824
	cmp r0, #0
	beq _0801180C
	add r1, r4, #0
	add r1, #128
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	add r1, #4
	mov r0, #6
	str r0, [r1, #0]
	add r1, #4
	mov r0, #0
	str r0, [r1, #0]
	ldr r0, [r4, #0]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
_0801180C:
	ldr r0, [r4, #0]
	ldrb r0, [r0, #12]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0801181A
	b _0801191C
_0801181A:
	b _080118DA
_0801181C:
	ldr r0, [r4, #0]
	bl sub_08034824
	cmp r0, #0
	beq _0801191C
	add r2, r4, #0
	add r2, #132
	ldr r0, [r2, #0]
	sub r0, #1
	str r0, [r2, #0]
	cmp r0, #0
	bgt _0801191C
	add r1, r4, #0
	add r1, #128
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	mov r0, #30
	str r0, [r2, #0]
	ldr r0, [r4, #0]
	mov r1, #1
	mov r2, #4
	bl sub_080347BC
	b _0801191C
_0801184E:
	add r2, r4, #0
	add r2, #132
	ldr r0, [r2, #0]
	sub r0, #1
	str r0, [r2, #0]
	cmp r0, #0
	bgt _0801191C
	add r0, r4, #0
	add r0, #128
	ldr r1, [r0, #0]
	add r1, #1
	str r1, [r0, #0]
	mov r0, #30
	str r0, [r2, #0]
	b _0801191C
_0801186C:
	add r1, r4, #0
	add r1, #136
	mov r0, #0
	str r0, [r1, #0]
	ldr r0, [r4, #0]
	mov r1, #0
	mov r2, #4
	bl sub_080347BC
	add r1, r4, #0
	add r1, #132
	ldr r0, [r1, #0]
	sub r0, #1
	str r0, [r1, #0]
	cmp r0, #0
	bgt _0801191C
	sub r1, #4
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	ldr r0, [r4, #0]
	mov r1, #0
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r4, #4]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	b _0801191C
_080118AA:
	ldr r0, [r4, #0]
	bl sub_08034824
	cmp r0, #0
	beq _080118CE
	ldr r0, [r4, #0]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	add r1, r4, #0
	add r1, #128
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	add r1, #4
	mov r0, #120
	str r0, [r1, #0]
_080118CE:
	ldr r0, [r4, #0]
	ldrb r0, [r0, #12]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	ble _0801191C
_080118DA:
	ldr r0, [r4, #4]
	ldrb r1, [r0, #19]
	bl sub_08034B2C
	ldr r0, [r4, #4]
	add r1, r4, #0
	add r1, #136
	ldr r2, [r1, #0]
	mov r1, sp
	bl sub_080350BC
	b _0801191C
_080118F2:
	add r5, r4, #0
	add r5, #132
	ldr r0, [r5, #0]
	sub r0, #1
	str r0, [r5, #0]
	cmp r0, #0
	bgt _0801191C
	ldr r0, [r4, #0]
	mov r1, #1
	mov r2, #4
	bl sub_080347BC
	add r1, r4, #0
	add r1, #128
	mov r0, #0
	str r0, [r1, #0]
	mov r0, #120
	str r0, [r5, #0]
	add r1, #8
	mov r0, #1
_0801191A:
	str r0, [r1, #0]
_0801191C:
	ldr r0, [r4, #0]
	ldrb r1, [r0, #19]
	bl sub_08034B2C
	ldr r0, [r4, #0]
	add r1, r4, #0
	add r1, #136
	ldr r2, [r1, #0]
	mov r1, sp
	bl sub_080350BC
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
