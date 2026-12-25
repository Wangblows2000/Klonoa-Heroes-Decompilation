	thumb_func_start sub_0804EAD0
sub_0804EAD0:
	ldr r3, _0804EAE4
	lsl r2, r0, #3
	add r2, r2, r0
	lsl r2, r2, #2
	add r3, #16
	add r2, r2, r3
	ldr r0, [r2, #0]
	str r1, [r2, #0]
	bx lr
	.align 2, 0
_0804EAE4:
	.4byte gUnk_03003670
