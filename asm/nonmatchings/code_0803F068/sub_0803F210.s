	thumb_func_start sub_0803F210
sub_0803F210:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	add r0, r1, #0
	add r4, r2, #0
	lsl r0, r0, #16
	asr r0, r0, #16
	lsl r3, r3, #16
	asr r3, r3, #16
	sub r0, r0, r3
	mov r1, #3
	bl __divsi3
	lsl r0, r0, #16
	lsr r6, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bgt _0803F238
	b _0803F36E
_0803F238:
	cmp r0, #80
	ble _0803F23E
	mov r6, #80
_0803F23E:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #24
	mov r8, r1
	cmp r0, #0
	blt _0803F2A2
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #4
	and r0, r1
	cmp r0, #0
	beq _0803F2A2
	bl sub_08054DF8
	add r1, r0, #0
	ldr r0, _0803F378
	and r0, r1
	mov r1, #100
	bl __modsi3
	lsl r0, r0, #16
	lsr r5, r0, #16
	lsl r3, r6, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #1
	bl sub_0803DBD4
	add r3, r0, #0
	lsl r3, r3, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #4
	bl sub_0803DBD4
	lsl r1, r5, #16
	lsl r0, r0, #16
	cmp r1, r0
	bge _0803F2A2
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, r8
	orr r1, r2
	str r1, [r0, #44]
	ldr r0, _0803F37C
	bl m4aSongNumStart
_0803F2A2:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #23
	mov r8, r1
	and r0, r1
	cmp r0, #0
	bne _0803F308
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #3
	and r0, r1
	cmp r0, #0
	beq _0803F308
	bl sub_08054DF8
	add r1, r0, #0
	ldr r0, _0803F378
	and r0, r1
	mov r1, #100
	bl __modsi3
	lsl r0, r0, #16
	lsr r5, r0, #16
	lsl r3, r6, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #2
	bl sub_0803DBD4
	add r3, r0, #0
	lsl r3, r3, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #4
	bl sub_0803DBD4
	lsl r1, r5, #16
	lsl r0, r0, #16
	cmp r1, r0
	bge _0803F308
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, r8
	orr r1, r2
	str r1, [r0, #44]
	ldr r0, _0803F37C
	bl m4aSongNumStart
_0803F308:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #22
	mov r8, r1
	and r0, r1
	cmp r0, #0
	bne _0803F36E
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #2
	and r0, r1
	cmp r0, #0
	beq _0803F36E
	bl sub_08054DF8
	add r1, r0, #0
	ldr r0, _0803F378
	and r0, r1
	mov r1, #100
	bl __modsi3
	lsl r0, r0, #16
	lsr r5, r0, #16
	lsl r3, r6, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #3
	bl sub_0803DBD4
	add r3, r0, #0
	lsl r3, r3, #16
	asr r3, r3, #16
	add r0, r4, #0
	mov r1, #2
	mov r2, #4
	bl sub_0803DBD4
	lsl r1, r5, #16
	lsl r0, r0, #16
	cmp r1, r0
	bge _0803F36E
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, r8
	orr r1, r2
	str r1, [r0, #44]
	ldr r0, _0803F37C
	bl m4aSongNumStart
_0803F36E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803F378:
	.4byte 0x3FF
_0803F37C:
	.4byte 0x261
