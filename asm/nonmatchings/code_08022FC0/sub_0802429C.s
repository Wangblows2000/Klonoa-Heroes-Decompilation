	thumb_func_start sub_0802429C
sub_0802429C:
	push {lr}
	sub sp, #24
	ldr r1, [r0, #56]
	ldr r2, [r1, #32]
	mov r3, #4
	ldrsh r1, [r2, r3]
	lsl r1, r1, #8
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r3, #6
	ldrsh r1, [r2, r3]
	lsl r1, r1, #8
	str r1, [sp, #8]
	add r0, #4
	add r2, sp, #12
	mov r1, sp
	bl sub_08053200
	add sp, #24
	pop {r1}
	bx r1
