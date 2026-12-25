	thumb_func_start sub_08053444
sub_08053444:
	add r2, r0, #0
	ldr r3, _08053454
	lsl r2, r2, #1
	lsl r1, r2
	ldrb r2, [r3, #0]
	orr r1, r2
	strb r1, [r3, #0]
	bx lr
_08053454:
	.4byte gUnk_030019BC
