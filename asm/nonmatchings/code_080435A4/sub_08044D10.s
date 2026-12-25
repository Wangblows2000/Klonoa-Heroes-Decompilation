	thumb_func_start sub_08044D10
sub_08044D10:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #72]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #72]
	cmp r1, #0
	bne _08044D2A
	mov r0, #64
	str r0, [r2, #68]
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_08044D2A:
	pop {r0}
	bx r0
