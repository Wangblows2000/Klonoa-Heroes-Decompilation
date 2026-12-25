	thumb_func_start sub_08031880
sub_08031880:
	push {r4, lr}
	mov r12, r0
	mov r2, r12
	add r2, #208
	mov r0, #7
	strh r0, [r2, #0]
	mov r3, r12
	add r3, #176
	ldr r0, [r3, #0]
	mov r2, #8
	orr r0, r2
	str r0, [r3, #0]
	mov r0, #202
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r2, [r1, #0]
	add r3, #40
	add r0, r2, #0
	add r0, #86
	mov r4, #0
	ldrsh r1, [r0, r4]
	lsl r1, r1, #5
	ldr r0, [r2, #80]
	add r0, r0, r1
	str r0, [r3, #0]
	ldr r0, [r2, #24]
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r2, #24]
	pop {r4}
	pop {r0}
	bx r0
