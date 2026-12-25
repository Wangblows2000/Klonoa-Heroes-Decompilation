	thumb_func_start sub_0800A864
sub_0800A864:
	ldr r2, _0800A874
	lsl r1, r1, #4
	add r1, r1, r0
	add r2, #8
	add r1, r1, r2
	ldrb r0, [r1, #0]
	bx lr
	.align 2, 0
_0800A874:
	.4byte gUnk_020316C0
