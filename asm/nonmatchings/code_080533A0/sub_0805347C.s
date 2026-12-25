	thumb_func_start sub_0805347C
sub_0805347C:
	ldr r3, _08053488
	ldrb r2, [r3, #0]
	mov r1, #127
	and r1, r2
	strb r1, [r3, #0]
	bx lr
_08053488:
	.4byte gUnk_030019BC
