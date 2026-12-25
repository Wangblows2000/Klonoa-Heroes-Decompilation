	thumb_func_start sub_0804BFA4
sub_0804BFA4:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bne _0804BFBA
	ldrb r0, [r2, #3]
	add r0, #1
	strb r0, [r2, #3]
_0804BFBA:
	pop {r0}
	bx r0
