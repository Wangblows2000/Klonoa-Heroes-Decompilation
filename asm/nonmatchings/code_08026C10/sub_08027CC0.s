	thumb_func_start sub_08027CC0
sub_08027CC0:
	lsl r0, r0, #24
	lsr r0, r0, #24
	ldr r2, _08027CD8
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #2
	add r1, r1, r2
	ldrb r0, [r1, #9]
	lsl r0, r0, #29
	lsr r0, r0, #29
	bx lr
	.align 2, 0
_08027CD8:
	.4byte gUnk_08068720
