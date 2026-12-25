	thumb_func_start sub_0804B2C4
sub_0804B2C4:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bne _0804B2DE
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
	bl sub_0804B178
_0804B2DE:
	pop {r0}
	bx r0
