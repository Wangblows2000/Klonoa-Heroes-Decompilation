	thumb_func_start sub_0806551C
sub_0806551C:
	ldrb r2, [r1, #2]
	cmp r2, #0
	beq _0806552E
	sub r2, #1
	strb r2, [r1, #2]
	lsl r2, r2, #2
	add r3, r1, r2
	ldr r2, [r3, #68]
	str r2, [r1, #64]
_0806552E:
	bx lr
