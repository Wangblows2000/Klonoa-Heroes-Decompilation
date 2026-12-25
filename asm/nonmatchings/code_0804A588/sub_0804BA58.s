	thumb_func_start sub_0804BA58
sub_0804BA58:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r10, r0
	bl sub_0804B178
	mov r0, #12
	bl sub_080343D0
	add r6, r0, #0
	mov r1, #12
	bl sub_08034400
	add r7, r0, #0
	mov r0, #154
	lsl r0, r0, #1
	mov r8, r0
	mov r1, #0
	mov r9, r1
	str r1, [sp, #0]
	mov r0, #23
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, r8
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r0, #0
	add r0, r6, #0
	mov r1, #11
	bl sub_08034400
	add r7, r0, #0
	mov r0, r8
	add r1, r4, r0
	mov r0, r9
	str r0, [sp, #0]
	mov r0, #21
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r6, #0
	mov r1, #1
	bl sub_08034400
	add r7, r0, #0
	mov r0, r8
	add r1, r4, r0
	mov r0, r9
	str r0, [sp, #0]
	mov r0, #20
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r6, #0
	mov r1, #2
	bl sub_08034400
	add r7, r0, #0
	add r4, r8
	mov r1, r9
	str r1, [sp, #0]
	mov r0, #25
	str r0, [sp, #4]
	add r0, r7, #0
	add r1, r4, #0
	mov r2, #11
	mov r3, #7
	bl sub_0804E760
	mov r0, #12
	bl sub_080343D0
	add r5, r0, #0
	ldr r0, _0804BB34
	add r0, #250
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0804BB38
	add r0, r5, #0
	mov r1, #12
	bl sub_08034400
	add r6, r0, #0
	mov r0, r9
	b _0804BB44
	.align 2, 0
_0804BB34:
	.4byte gUnk_03003670
_0804BB38:
	add r0, r5, #0
	mov r1, #13
	bl sub_08034400
	add r6, r0, #0
	mov r0, #1
_0804BB44:
	mov r1, r10
	str r0, [r1, #72]
	add r0, r6, #0
	bl sub_0804E56C
	add r7, r0, #0
	add r0, r6, #0
	bl sub_0804E57C
	mov r1, #205
	lsl r1, r1, #7
	mov r8, r1
	add r1, r7, #0
	mov r2, r8
	bl sub_08052E50
	add r0, r6, #0
	bl sub_0804E55C
	add r4, r0, #0
	add r0, r5, #0
	mov r1, #11
	bl sub_08034400
	add r6, r0, #0
	bl sub_0804E56C
	add r7, r0, #0
	add r0, r6, #0
	bl sub_0804E57C
	lsl r2, r4, #5
	add r2, r8
	add r1, r7, #0
	bl sub_08052E50
	add r0, r6, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r5, #0
	mov r1, #1
	bl sub_08034400
	add r6, r0, #0
	bl sub_0804E56C
	add r7, r0, #0
	add r0, r6, #0
	bl sub_0804E57C
	lsl r2, r4, #5
	add r2, r8
	add r1, r7, #0
	bl sub_08052E50
	add r0, r6, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r5, #0
	mov r1, #2
	bl sub_08034400
	add r6, r0, #0
	bl sub_0804E56C
	add r7, r0, #0
	add r0, r6, #0
	bl sub_0804E57C
	lsl r4, r4, #5
	add r4, r8
	add r1, r7, #0
	add r2, r4, #0
	bl sub_08052E50
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #1
	bl sub_0804E594
	mov r0, #14
	str r0, [sp, #0]
	mov r0, #6
	str r0, [sp, #4]
	mov r0, #7
	str r0, [sp, #8]
	mov r0, #0
	mov r1, #20
	mov r2, #4
	mov r3, #7
	bl sub_0804B564
	mov r1, r10
	ldrb r0, [r1, #3]
	add r0, #1
	strb r0, [r1, #3]
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
