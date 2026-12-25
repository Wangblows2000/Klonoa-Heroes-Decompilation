	thumb_func_start sub_08045478
sub_08045478:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r6, [sp, #36]
	ldr r5, [sp, #40]
	ldrb r4, [r0, #1]
	mov r0, #21
	bl sub_080343D0
	mov r8, r0
	sub r4, #49
	lsl r1, r4, #1
	add r1, r1, r4
	add r1, #1
	add r0, r1, #1
	mov r9, r0
	mov r0, r8
	bl sub_08034400
	add r7, r0, #0
	ldr r1, [sp, #32]
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	lsl r6, r6, #14
	lsl r0, r5, #5
	add r1, r6, r0
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r0, #0
	mov r0, r8
	mov r1, r9
	bl sub_08034400
	add r7, r0, #0
	add r5, r5, r4
	lsl r5, r5, #5
	add r1, r6, r5
	mov r2, #1
	bl sub_0804E594
	add r0, r7, #0
	bl sub_0804E55C
	add r4, r4, r0
	add r0, r4, #0
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
