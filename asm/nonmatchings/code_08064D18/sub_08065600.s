	thumb_func_start sub_08065600
sub_08065600:
	mov r12, lr
	bl sub_080654D4
	strb r3, [r1, #15]
	ldrb r3, [r1, #0]
	mov r2, #12
	orr r3, r2
	strb r3, [r1, #0]
	bx r12
