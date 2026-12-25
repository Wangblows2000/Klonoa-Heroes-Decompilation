	thumb_func_start sub_08037108
sub_08037108:
	push {lr}
	add r1, r0, #0
	ldr r0, [r1, #68]
	add r2, r0, #0
	sub r0, #1
	str r0, [r1, #68]
	cmp r2, #0
	bne _08037126
	str r2, [r1, #20]
	mov r0, #16
	neg r0, r0
	str r0, [r1, #32]
	ldrb r0, [r1, #3]
	add r0, #1
	strb r0, [r1, #3]
_08037126:
	pop {r0}
	bx r0
