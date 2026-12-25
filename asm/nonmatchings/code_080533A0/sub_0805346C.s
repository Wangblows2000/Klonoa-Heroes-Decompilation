	thumb_func_start sub_0805346C
sub_0805346C:
	ldr r1, _08053478
	ldrb r2, [r1, #0]
	mov r3, #128
	orr r2, r3
	strb r2, [r1, #0]
	bx lr
_08053478:
	.4byte gUnk_030019BC
