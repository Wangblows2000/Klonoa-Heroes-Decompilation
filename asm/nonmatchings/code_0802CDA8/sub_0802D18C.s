	thumb_func_start sub_0802D18C
sub_0802D18C:
	mov r3, #0
	str r3, [r0, #0]
	str r3, [r0, #4]
	str r3, [r0, #8]
	str r3, [r0, #12]
	ldr r1, [r0, #8]
	ldr r2, [r0, #12]
	str r1, [r0, #16]
	str r2, [r0, #20]
	ldr r1, [r0, #0]
	ldr r2, [r0, #4]
	str r1, [r0, #24]
	str r2, [r0, #28]
	str r3, [r0, #36]
	str r3, [r0, #32]
	strh r3, [r0, #50]
	bx lr
