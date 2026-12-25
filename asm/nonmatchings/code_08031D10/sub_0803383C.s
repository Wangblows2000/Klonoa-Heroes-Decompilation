	thumb_func_start sub_0803383C
sub_0803383C:
	mov r2, #0
	strh r1, [r0, #2]
	strh r2, [r0, #0]
	ldrh r2, [r0, #4]
	mov r1, #6
	orr r1, r2
	ldr r2, _08033850
	and r1, r2
	strh r1, [r0, #4]
	bx lr
_08033850:
	.4byte 0xFFFE
