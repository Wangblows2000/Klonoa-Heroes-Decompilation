	thumb_func_start sub_0804CBC4
sub_0804CBC4:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_0804C934
	add r5, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _0804CC06
	cmp r5, #0
	beq _0804CBF4
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_08034568
	b _0804CC06
_0804CBF4:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_08034568
_0804CC06:
	add r0, r4, #0
	bl sub_0804C378
	cmp r0, #0
	beq _0804CC14
	mov r0, #1
	str r0, [r4, #80]
_0804CC14:
	ldr r0, [r4, #76]
	mov r1, #6
	bl __modsi3
	cmp r0, #0
	bne _0804CC3C
	add r1, r4, #4
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	sub r0, #2
	mov r3, #0
	ldrsb r3, [r0, r3]
	add r0, r4, #0
	bl sub_0803DB10
	ldr r0, [r4, #72]
	add r0, #1
	str r0, [r4, #72]
_0804CC3C:
	ldr r1, [r4, #76]
	sub r0, r1, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _0804CC5E
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _0804CC58
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804C914
	b _0804CC5E
_0804CC58:
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804CC5E:
	pop {r4, r5}
	pop {r0}
	bx r0
