	thumb_func_start sub_08037AD0
sub_08037AD0:
	push {lr}
	mov r3, #60
	mov r1, #15
	ldr r0, _08037AFC
	mov r2, #2
_08037ADA:
	strb r3, [r0, #8]
	strb r3, [r0, #9]
	strb r1, [r0, #0]
	strb r1, [r0, #1]
	strb r1, [r0, #2]
	strb r1, [r0, #3]
	strb r1, [r0, #4]
	strb r1, [r0, #5]
	strb r1, [r0, #6]
	strb r1, [r0, #7]
	add r0, #12
	sub r2, #1
	cmp r2, #0
	bge _08037ADA
	pop {r0}
	bx r0
	.align 2, 0
_08037AFC:
	.4byte gUnk_03003090
