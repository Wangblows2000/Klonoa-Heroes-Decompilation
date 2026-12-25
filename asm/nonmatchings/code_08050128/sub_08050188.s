	thumb_func_start sub_08050188
sub_08050188:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	lsl r4, r4, #1
	add r5, r4, #2
	mov r0, #15
	bl sub_080343D0
	add r6, r0, #0
	add r1, r5, #0
	bl sub_08034400
	add r2, r0, #0
	add r5, r2, #0
	ldr r1, _08050218
	add r0, r5, #0
	mov r2, #1
	bl sub_0804E594
	mov r0, #22
	str r0, [sp, #0]
	mov r0, #8
	str r0, [sp, #4]
	add r0, r5, #0
	mov r1, #1
	mov r2, #12
	mov r3, #7
	bl sub_0804E760
	add r4, #3
	add r0, r6, #0
	add r1, r4, #0
	bl sub_08034400
	add r2, r0, #0
	bl sub_0804E57C
	mov r1, #184
	lsl r1, r1, #4
	mov r2, #182
	lsl r2, r2, #7
	bl sub_08052E50
	mov r0, #5
	bl sub_080343D0
	mov r0, #23
	mov r1, #18
	mov r2, #7
	bl sub_08041508
	mov r0, #28
	bl sub_080343D0
	add r2, r0, #0
	mov r1, #138
	lsl r1, r1, #1
	mov r0, #27
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	add r0, r2, #0
	mov r2, #9
	mov r3, #7
	bl sub_0804E760
	add r0, r5, #0
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08050218:
	.4byte 0x4020
