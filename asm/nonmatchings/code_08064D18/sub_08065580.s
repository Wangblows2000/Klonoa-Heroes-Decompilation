	thumb_func_start sub_08065580
sub_08065580:
	mov r12, lr
	bl sub_080654D4
	strb r3, [r1, #10]
	ldrb r3, [r1, #0]
	mov r2, #12
	orr r3, r2
	strb r3, [r1, #0]
	bx r12
