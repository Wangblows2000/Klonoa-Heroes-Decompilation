	thumb_func_start sub_080543C8
sub_080543C8:
	push {lr}
	mov r0, #1
	bl sub_080533FC
	mov r0, #1
	mov r1, #2
	bl sub_080533B4
	pop {r1}
	bx r1
