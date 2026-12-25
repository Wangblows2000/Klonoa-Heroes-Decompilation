	thumb_func_start sub_08048574
sub_08048574:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #12
	add r4, r0, #0
	ldr r1, [r4, #80]
	mov r5, #0
	str r5, [r4, #16]
	str r5, [r4, #20]
	str r5, [r4, #24]
	str r5, [r4, #28]
	str r5, [r4, #32]
	str r5, [r4, #36]
	mov r0, #16
	str r0, [r4, #68]
	str r5, [r4, #72]
	add r0, r4, #0
	mov r2, sp
	bl sub_08048190
	ldr r0, [sp, #0]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	ldr r6, [r4, #72]
	mul r0, r6
	ldr r1, [r4, #68]
	mov r8, r1
	bl __divsi3
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	mul r0, r6
	mov r1, r8
	bl __divsi3
	str r0, [r4, #24]
	str r5, [r4, #76]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
