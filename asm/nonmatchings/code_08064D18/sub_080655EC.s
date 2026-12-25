	thumb_func_start sub_080655EC
sub_080655EC:
	mov r12, lr
	bl sub_080654D4
	sub r3, #64
	strb r3, [r1, #14]
	ldrb r3, [r1, #0]
	mov r2, #12
	orr r3, r2
	strb r3, [r1, #0]
	bx r12
