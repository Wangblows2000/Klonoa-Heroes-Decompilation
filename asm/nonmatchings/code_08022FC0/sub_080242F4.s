	thumb_func_start sub_080242F4
sub_080242F4:
	push {lr}
	sub sp, #12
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
	mov r1, sp
	bl sub_08006C50
	add sp, #12
	pop {r1}
	bx r1
