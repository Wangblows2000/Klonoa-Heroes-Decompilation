	thumb_func_start sub_080347C8
sub_080347C8:
	ldr r2, [r0, #0]
	mov r3, #7
	and r1, r3
	strb r1, [r0, #14]
	ldr r1, [r2, #12]
	add r3, r2, r1
	mov r1, #16
	ldrsb r1, [r0, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r2, r2, r1
	add r3, r2, #0
	add r3, #16
	ldr r1, [r2, #4]
	add r2, r2, r1
	mov r1, #14
	ldrsb r1, [r0, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r2, r2, r1
	str r2, [r0, #4]
	ldr r1, [r2, #4]
	add r3, r2, r1
	mov r1, #12
	ldrsb r1, [r0, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r2, r2, r1
	str r2, [r0, #8]
	bx lr
