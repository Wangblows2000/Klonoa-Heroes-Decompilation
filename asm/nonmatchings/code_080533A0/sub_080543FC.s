	thumb_func_start sub_080543FC
sub_080543FC:
	push {lr}
	mov r0, #0
	mov r1, #4
	bl sub_080533B4
	mov r0, #1
	mov r1, #4
	bl sub_080533B4
	mov r0, #2
	mov r1, #4
	bl sub_080533B4
	pop {r1}
	bx r1
