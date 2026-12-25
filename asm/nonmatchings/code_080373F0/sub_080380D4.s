	thumb_func_start sub_080380D4
sub_080380D4:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	sub r0, #1
	str r0, [r2, #68]
	ldr r0, [r2, #72]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #72]
	cmp r1, #0
	bgt _080380F8
	ldr r0, [r2, #48]
	mov r1, #2
	orr r0, r1
	str r0, [r2, #48]
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_080380F8:
	pop {r0}
	bx r0
