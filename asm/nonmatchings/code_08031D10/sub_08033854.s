	thumb_func_start sub_08033854
sub_08033854:
	mov r2, #0
	strh r1, [r0, #2]
	strh r2, [r0, #0]
	ldrh r2, [r0, #4]
	mov r1, #5
	orr r1, r2
	ldr r2, _08033868
	and r1, r2
	strh r1, [r0, #4]
	bx lr
_08033868:
	.4byte 0xFFFD
