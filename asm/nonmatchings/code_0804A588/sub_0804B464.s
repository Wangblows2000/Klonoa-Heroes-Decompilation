	thumb_func_start sub_0804B464
sub_0804B464:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	mov r0, #12
	bl sub_080343D0
	mov r8, r0
	mov r1, #4
	bl sub_08034400
	add r7, r0, #0
	mov r5, #154
	lsl r5, r5, #1
	mov r6, #0
	str r6, [sp, #0]
	mov r0, #21
	str r0, [sp, #4]
	add r0, r7, #0
	add r1, r5, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r0, #0
	mov r0, r8
	mov r1, #5
	bl sub_08034400
	add r7, r0, #0
	add r1, r4, r5
	str r6, [sp, #0]
	mov r0, #23
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	mov r0, r8
	mov r1, #7
	bl sub_08034400
	add r7, r0, #0
	add r1, r4, r5
	str r6, [sp, #0]
	mov r0, #25
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	mov r0, r8
	mov r1, #9
	bl sub_08034400
	add r7, r0, #0
	add r1, r4, r5
	str r6, [sp, #0]
	mov r0, #27
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	mov r0, r8
	mov r1, #1
	bl sub_08034400
	add r7, r0, #0
	add r1, r4, r5
	str r6, [sp, #0]
	mov r0, #20
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	mov r0, r8
	mov r1, #2
	bl sub_08034400
	add r7, r0, #0
	add r4, r4, r5
	str r6, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	add r0, r7, #0
	add r1, r4, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
