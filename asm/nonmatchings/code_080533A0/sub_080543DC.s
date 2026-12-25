	thumb_func_start sub_080543DC
sub_080543DC:
	push {lr}
	mov r0, #2
	bl sub_080533FC
	mov r0, #1
	bl sub_08053410
	mov r0, #0
	bl sub_080533FC
	mov r0, #2
	mov r1, #3
	bl sub_080533B4
	pop {r1}
	bx r1
