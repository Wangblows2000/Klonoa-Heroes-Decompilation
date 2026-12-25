	thumb_func_start sub_080533FC
sub_080533FC:
	add r2, r0, #0
	ldr r3, _0805340C
	mov r1, #1
	lsl r1, r2
	ldrb r2, [r3, #0]
	orr r1, r2
	strb r1, [r3, #0]
	bx lr
_0805340C:
	.4byte gUnk_030019BD
