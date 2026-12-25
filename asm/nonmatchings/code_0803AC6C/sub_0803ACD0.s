	thumb_func_start sub_0803ACD0
sub_0803ACD0:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #4]
	ldr r3, [r4, #16]
	add r0, r0, r3
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r5, [r4, #28]
	add r3, r3, r5
	str r3, [r4, #16]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
	ldr r0, [r4, #36]
	add r1, r1, r0
	str r1, [r4, #24]
	cmp r5, #0
	beq _0803AD14
	add r0, r3, #0
	mul r0, r5
	cmp r0, #0
	blt _0803AD14
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #36]
_0803AD14:
	ldr r1, [r4, #36]
	cmp r1, #0
	beq _0803AD2C
	ldr r0, [r4, #24]
	mul r0, r1
	cmp r0, #0
	blt _0803AD2C
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #36]
_0803AD2C:
	ldr r0, [r4, #8]
	cmp r0, #0
	bge _0803AD3A
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
	str r0, [r4, #32]
_0803AD3A:
	ldr r0, [r4, #8]
	cmp r0, #0
	bgt _0803AD8A
	add r1, r4, #0
	add r1, #45
	ldrb r0, [r1, #0]
	sub r0, #1
	mov r2, #0
	strb r0, [r1, #0]
	lsl r0, r0, #24
	asr r1, r0, #24
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _0803AD7C
	ldr r0, [r4, #80]
	cmp r0, #3
	bgt _0803AD62
	cmp r0, #2
	bge _0803AD68
_0803AD62:
	str r2, [r4, #20]
	str r2, [r4, #32]
	b _0803AD6E
_0803AD68:
	mov r0, #48
	str r0, [r4, #20]
	str r1, [r4, #32]
_0803AD6E:
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #76]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	b _0803AD8A
_0803AD7C:
	str r2, [r4, #8]
	ldr r0, [r4, #20]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	neg r0, r0
	str r0, [r4, #20]
_0803AD8A:
	add r0, r4, #0
	bl sub_0803ABC0
	pop {r4, r5}
	pop {r0}
	bx r0
