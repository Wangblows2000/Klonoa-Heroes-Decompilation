	thumb_func_start sub_08066E30
sub_08066E30:
	add r1, r0, #0
	mov r2, #0
	mov r0, #0
	strb r0, [r1, #26]
	strb r0, [r1, #22]
	ldrb r0, [r1, #24]
	cmp r0, #0
	bne _08066E44
	mov r0, #12
	b _08066E46
_08066E44:
	mov r0, #3
_08066E46:
	ldrb r2, [r1, #0]
	orr r0, r2
	strb r0, [r1, #0]
	bx lr
