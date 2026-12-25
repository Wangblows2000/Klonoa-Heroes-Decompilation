	thumb_func_start sub_08053410
sub_08053410:
	add r1, r0, #0
	ldr r3, _08053420
	mov r2, #1
	lsl r2, r1
	ldrb r1, [r3, #0]
	bic r1, r2
	strb r1, [r3, #0]
	bx lr
_08053420:
	.4byte gUnk_030019BD
