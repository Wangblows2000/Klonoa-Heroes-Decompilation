	thumb_func_start sub_0806556C
sub_0806556C:
	mov r12, lr
	bl sub_080654D4
	lsl r3, r3, #1
	strh r3, [r0, #28]
	ldrh r2, [r0, #30]
	mul r3, r2
	lsr r3, r3, #8
	strh r3, [r0, #32]
	bx r12
