	thumb_func_start sub_08065620
sub_08065620:
	mov r12, lr
	bl sub_080654D4
	ldrb r0, [r1, #24]
	cmp r0, r3
	beq _08065636
	strb r3, [r1, #24]
	ldrb r3, [r1, #0]
	mov r2, #15
	orr r3, r2
	strb r3, [r1, #0]
_08065636:
	bx r12
