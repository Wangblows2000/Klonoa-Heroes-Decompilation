	thumb_func_start sub_0803B8F4
sub_0803B8F4:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0803B90A
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0803B90A:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0803B91A
	ldr r0, [r4, #52]
	bl sub_080345E4
_0803B91A:
	pop {r4}
	pop {r0}
	bx r0
