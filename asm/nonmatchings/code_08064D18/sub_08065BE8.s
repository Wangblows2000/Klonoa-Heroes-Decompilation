	thumb_func_start sub_08065BE8
sub_08065BE8:
	ldr r2, [r1, #64]
	add r3, r2, #1
	str r3, [r1, #64]
	ldrb r3, [r2, #0]
	bx lr
