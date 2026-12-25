	thumb_func_start sub_0802F104
sub_0802F104:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r12, r0
	add r6, r1, #0
	ldr r0, [sp, #24]
	ldr r1, [sp, #28]
	ldr r4, [sp, #32]
	lsl r2, r2, #16
	lsr r5, r2, #16
	lsl r3, r3, #24
	lsr r3, r3, #24
	lsl r0, r0, #24
	lsr r7, r0, #24
	lsl r1, r1, #24
	lsr r1, r1, #24
	mov r8, r1
	lsl r4, r4, #24
	lsr r4, r4, #24
	cmp r5, #0
	beq _0802F16E
	mov r2, #0
	mov r0, r12
	strh r5, [r0, #36]
	strh r5, [r0, #38]
	mov r0, #31
	and r0, r3
	mov r1, r12
	add r1, #44
	strb r0, [r1, #0]
	mov r1, r12
	strh r2, [r1, #40]
	mov r0, #8
	strh r0, [r1, #42]
	mov r0, r12
	add r0, #48
	strb r7, [r0, #0]
	add r0, #1
	mov r1, r8
	strb r1, [r0, #0]
	add r0, #1
	strb r4, [r0, #0]
	mov r0, r12
	str r6, [r0, #32]
	mov r1, r12
	mov r2, #15
_0802F160:
	ldrh r0, [r6, #0]
	strh r0, [r1, #0]
	add r6, #2
	add r1, #2
	sub r2, #1
	cmp r2, #0
	bge _0802F160
_0802F16E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
