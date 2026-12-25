	thumb_func_start sub_0804B6BC
sub_0804B6BC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r4, r0, #0
	mov r0, #12
	bl sub_080343D0
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804B5B4
	add r4, r0, #0
	add r0, r5, #0
	mov r1, #1
	bl sub_08034400
	add r7, r0, #0
	bl sub_0804E56C
	add r6, r0, #0
	add r0, r7, #0
	bl sub_0804E57C
	lsl r2, r4, #5
	mov r1, #205
	lsl r1, r1, #7
	mov r8, r1
	add r2, r8
	add r1, r6, #0
	bl sub_08052E50
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r5, #0
	mov r1, #2
	bl sub_08034400
	add r7, r0, #0
	bl sub_0804E56C
	add r6, r0, #0
	add r0, r7, #0
	bl sub_0804E57C
	lsl r4, r4, #5
	add r4, r8
	add r1, r6, #0
	add r2, r4, #0
	bl sub_08052E50
	add r0, r7, #0
	add r1, r4, #0
	mov r2, #1
	bl sub_0804E594
	mov r0, #14
	str r0, [sp, #0]
	mov r0, #10
	str r0, [sp, #4]
	mov r0, #7
	str r0, [sp, #8]
	mov r0, #0
	mov r1, #20
	mov r2, #4
	mov r3, #5
	bl sub_0804B564
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
