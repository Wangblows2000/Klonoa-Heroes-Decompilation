	thumb_func_start AlignUp
AlignUp:
	sub r2, r1, #1
	bic r0, r2
	add r0, r0, r1
	bx lr
