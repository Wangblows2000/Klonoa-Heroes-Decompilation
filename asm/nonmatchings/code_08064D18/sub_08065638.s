	thumb_func_start sub_08065638
sub_08065638:
	mov r12, lr
	bl sub_080654D4
	sub r3, #64
	strb r3, [r1, #12]
	ldrb r3, [r1, #0]
	mov r2, #12
	orr r3, r2
	strb r3, [r1, #0]
	bx r12
