	thumb_func_start sub_08053390
sub_08053390:
	add r0, #200
	ldr r2, _0805339C
	lsl r0, r0, #1
	add r0, r0, r2
	strh r1, [r0, #0]
	bx lr
_0805339C:
	.4byte gUnk_02031440
