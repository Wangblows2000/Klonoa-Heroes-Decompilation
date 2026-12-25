	thumb_func_start sub_0804CA98
sub_0804CA98:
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
	bne _0804CADA
	cmp r5, #0
	beq _0804CAC8
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_08034568
	b _0804CADA
_0804CAC8:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_08034568
_0804CADA:
	ldr r1, [r4, #76]
	sub r0, r1, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _0804CAFC
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _0804CAF6
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804C914
	b _0804CAFC
_0804CAF6:
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804CAFC:
	pop {r4, r5}
	pop {r0}
	bx r0
