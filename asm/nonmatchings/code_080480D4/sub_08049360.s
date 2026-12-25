	thumb_func_start sub_08049360
sub_08049360:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #12
	add r4, r0, #0
	ldr r5, [r4, #80]
	bl sub_0803ECE8
	mov r0, #8
	str r0, [r4, #68]
	mov r0, #0
	mov r8, r0
	str r0, [r4, #72]
	add r0, r4, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_08048190
	ldr r0, [sp, #0]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	ldr r5, [r4, #72]
	mul r0, r5
	ldr r6, [r4, #68]
	add r1, r6, #0
	bl __divsi3
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	mul r0, r5
	add r1, r6, #0
	bl __divsi3
	str r0, [r4, #24]
	mov r0, r8
	str r0, [r4, #76]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
