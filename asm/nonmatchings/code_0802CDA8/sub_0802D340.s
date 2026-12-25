	thumb_func_start sub_0802D340
sub_0802D340:
	mov r3, #0
	str r3, [r0, #8]
	str r3, [r0, #12]
	ldr r1, [r0, #8]
	ldr r2, [r0, #12]
	str r1, [r0, #16]
	str r2, [r0, #20]
	ldr r1, [r0, #32]
	mov r2, #2
	neg r2, r2
	and r1, r2
	str r1, [r0, #32]
	strh r3, [r0, #50]
	bx lr
