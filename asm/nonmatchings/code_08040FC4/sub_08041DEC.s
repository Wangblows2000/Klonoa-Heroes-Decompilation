	thumb_func_start sub_08041DEC
sub_08041DEC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	mov r0, #22
	mov r8, r0
	mov r5, #16
	mov r6, #0
	mov r7, #15
_08041DFE:
	add r4, r6, #6
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #14
	mov r3, #31
	bl sub_08041198
	add r5, #1
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #15
	mov r3, #31
	bl sub_08041198
	add r5, #1
	add r6, #1
	cmp r6, r8
	blt _08041DFE
	mov r6, #0
	cmp r6, r8
	bge _08041E56
	mov r7, #15
_08041E2E:
	add r4, r6, #6
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #16
	mov r3, #31
	bl sub_08041198
	add r5, #1
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #17
	mov r3, #31
	bl sub_08041198
	add r5, #1
	add r6, #1
	cmp r6, r8
	blt _08041E2E
_08041E56:
	mov r6, #0
	cmp r6, r8
	bge _08041E86
	mov r7, #15
_08041E5E:
	add r4, r6, #4
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	mov r3, #31
	bl sub_08041198
	add r5, #1
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	mov r3, #31
	bl sub_08041198
	add r5, #1
	add r6, #1
	cmp r6, r8
	blt _08041E5E
_08041E86:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
