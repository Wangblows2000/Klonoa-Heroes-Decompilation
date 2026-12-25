	thumb_func_start sub_08043098
sub_08043098:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bne _080430AE
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_080430AE:
	pop {r0}
	bx r0
