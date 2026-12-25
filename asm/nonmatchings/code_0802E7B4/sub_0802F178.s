	thumb_func_start sub_0802F178
sub_0802F178:
	push {r4, r5, r6, lr}
	mov r12, r0
	ldr r5, [sp, #16]
	ldr r6, [sp, #20]
	lsl r2, r2, #24
	lsr r2, r2, #24
	mov r0, #31
	and r2, r0
	mov r0, r12
	add r0, #44
	mov r4, #0
	strb r2, [r0, #0]
	mov r0, #16
	mov r2, r12
	strh r0, [r2, #42]
	mov r0, r12
	add r0, #48
	strb r3, [r0, #0]
	add r0, #1
	strb r5, [r0, #0]
	add r0, #1
	strb r6, [r0, #0]
	str r1, [r2, #32]
	strh r4, [r2, #36]
	strh r4, [r2, #38]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
