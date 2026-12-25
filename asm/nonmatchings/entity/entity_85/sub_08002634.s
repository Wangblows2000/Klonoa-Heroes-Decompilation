	thumb_func_start sub_08002634
sub_08002634:
	ldr r1, _0800264C
	ldr r1, [r1, #36]
	add r2, r1, #0
	add r2, #68
	ldr r3, [r2, #4]
	str r1, [r0, #68]
	ldr r1, [r2, #4]
	str r1, [r0, #72]
	str r0, [r3, #68]
	str r0, [r2, #4]
	bx lr
	.align 2, 0
_0800264C:
	.4byte gUnk_020316C0
