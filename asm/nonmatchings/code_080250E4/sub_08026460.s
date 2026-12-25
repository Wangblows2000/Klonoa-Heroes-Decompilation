	thumb_func_start sub_08026460
sub_08026460:
	push {lr}
	mov r2, #0
	add r1, r0, #0
	mov r3, #7
_08026468:
	ldr r0, [r1, #0]
	strb r2, [r0, #15]
	ldr r0, [r1, #0]
	strb r2, [r0, #16]
	ldr r0, [r1, #0]
	strb r2, [r0, #17]
	ldr r0, [r1, #0]
	strb r2, [r0, #19]
	ldr r0, [r1, #0]
	strb r2, [r0, #22]
	ldr r0, [r1, #0]
	strb r2, [r0, #23]
	ldmia r1!, {r0}
	strb r2, [r0, #24]
	sub r3, #1
	cmp r3, #0
	bge _08026468
	pop {r0}
	bx r0
