	thumb_func_start sub_0803F9AC
sub_0803F9AC:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #8
	str r1, [r4, #4]
	lsl r2, r2, #8
	str r2, [r4, #8]
	lsl r3, r3, #8
	str r3, [r4, #12]
	mov r1, #0
	str r1, [r4, #16]
	str r1, [r4, #20]
	str r1, [r4, #24]
	str r1, [r4, #28]
	str r1, [r4, #32]
	str r1, [r4, #36]
	pop {r4}
	pop {r1}
	bx r1
