	thumb_func_start sub_08050128
sub_08050128:
	push {r4, lr}
	bl sub_08050110
	mov r0, #10
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #7
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r1, #236
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E5EC
	mov r0, #11
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #229
	lsl r1, r1, #7
	mov r2, #0
	bl sub_0804E5EC
	mov r0, #34
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #232
	lsl r1, r1, #7
	mov r2, #0
	bl sub_0804E5EC
	mov r0, #7
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #251
	lsl r1, r1, #7
	mov r2, #1
	bl sub_0804E5EC
	pop {r4}
	pop {r0}
	bx r0
