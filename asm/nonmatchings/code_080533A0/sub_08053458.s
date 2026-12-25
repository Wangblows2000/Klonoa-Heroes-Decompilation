	thumb_func_start sub_08053458
sub_08053458:
	add r2, r0, #0
	ldr r3, _08053468
	lsl r2, r2, #1
	lsl r1, r2
	ldrb r2, [r3, #0]
	bic r2, r1
	strb r2, [r3, #0]
	bx lr
_08053468:
	.4byte gUnk_030019BC
