	thumb_func_start sub_08044494
sub_08044494:
	push {r4, r5, r6, r7, lr}
	sub sp, #16
	add r7, r0, #0
	ldr r5, [r7, #56]
	ldr r0, [r7, #80]
	mov r3, #0
	add r1, r0, #0
	add r1, #228
	add r0, #152
	mov r2, #37
_080444A8:
	strh r3, [r0, #0]
	strh r3, [r1, #0]
	add r1, #2
	add r0, #2
	sub r2, #1
	cmp r2, #0
	bge _080444A8
	mov r4, #0
	str r4, [r7, #68]
	str r4, [r7, #72]
	str r4, [r5, #40]
	mov r0, #26
	bl sub_08043CE4
	mov r0, #29
	bl sub_08043CE4
	mov r0, #27
	bl sub_08043CE4
	mov r0, #2
	str r0, [sp, #0]
	mov r5, #29
	str r5, [sp, #4]
	mov r6, #30
	str r6, [sp, #8]
	mov r0, #12
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #52
	mov r2, #30
	mov r3, #0
	bl sub_080437AC
	mov r0, #14
	str r0, [sp, #0]
	str r5, [sp, #4]
	mov r0, #18
	str r0, [sp, #8]
	mov r0, #5
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #47
	mov r2, #30
	mov r3, #10
	bl sub_080437AC
	str r4, [sp, #0]
	mov r0, #28
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #20
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #20
	mov r2, #24
	mov r3, #0
	bl sub_080437AC
	ldrb r0, [r7, #2]
	add r0, #1
	strb r0, [r7, #2]
	add sp, #16
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
