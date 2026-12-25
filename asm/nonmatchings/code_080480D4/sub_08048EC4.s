	thumb_func_start sub_08048EC4
sub_08048EC4:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r1, [r4, #80]
	ldr r5, [r4, #56]
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #20]
	str r0, [r4, #24]
	str r0, [r4, #28]
	str r0, [r4, #32]
	str r0, [r4, #36]
	mov r2, #128
	str r2, [r5, #32]
	str r0, [r5, #36]
	str r0, [r5, #40]
	add r0, r4, #0
	mov r2, sp
	bl sub_08048190
	ldr r0, [sp, #0]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	ldr r1, [r5, #36]
	mul r0, r1
	ldr r1, [r5, #32]
	bl __divsi3
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	ldr r1, [r5, #36]
	mul r0, r1
	ldr r1, [r5, #32]
	bl __divsi3
	str r0, [r4, #24]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
