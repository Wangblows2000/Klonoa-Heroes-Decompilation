	thumb_func_start sub_0801D8E8
sub_0801D8E8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r4, r0, #0
	add r6, r1, #0
	mov r8, r4
	mov r5, #0
	mov r7, #1
_0801D8FA:
	add r0, r4, #0
	add r0, #32
	add r0, r0, r5
	ldr r0, [r0, #0]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	add r0, r4, #0
	add r0, #36
	add r0, r0, r5
	ldr r0, [r0, #0]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	add r0, r4, #0
	add r0, #40
	add r0, r0, r5
	ldr r0, [r0, #0]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r1, r8
	add r1, #4
	mov r8, r1
	sub r1, #4
	ldmia r1!, {r0}
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add r5, #12
	sub r7, #1
	cmp r7, #0
	bge _0801D8FA
	add r5, r4, #0
	add r5, #136
	ldr r0, [r5, #0]
	sub r0, #1
	str r0, [r5, #0]
	cmp r0, #0
	bgt _0801D95C
	ldr r0, [r4, #0]
	bl sub_0801D82C
	ldr r0, [r4, #4]
	bl sub_0801D82C
	mov r0, #20
	str r0, [r5, #0]
_0801D95C:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
