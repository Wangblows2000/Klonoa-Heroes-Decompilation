	thumb_func_start sub_080655D8
sub_080655D8:
	mov r12, lr
	bl sub_080654D4
	sub r3, #64
	strb r3, [r1, #20]
	ldrb r3, [r1, #0]
	mov r2, #3
	orr r3, r2
	strb r3, [r1, #0]
	bx r12
