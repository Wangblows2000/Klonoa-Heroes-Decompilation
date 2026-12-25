	thumb_func_start sub_080487F8
sub_080487F8:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r6, [r4, #80]
	ldr r5, [r4, #56]
	bl sub_0803ECE8
	mov r0, #128
	str r0, [r5, #32]
	mov r0, #0
	str r0, [r5, #36]
	str r0, [r5, #40]
	add r0, r4, #0
	add r1, r6, #0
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
	pop {r4, r5, r6}
	pop {r0}
	bx r0
