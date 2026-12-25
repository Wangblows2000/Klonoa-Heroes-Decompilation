	thumb_func_start sub_0802049C
sub_0802049C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #48
	mov r9, r0
	mov r8, r1
	mov r12, r3
	ldr r7, [sp, #80]
	lsl r0, r7, #5
	add r0, r12
	lsl r0, r0, #1
	add r0, r9
	lsl r6, r2, #12
	add r1, r6, #0
	mov r3, r8
	orr r1, r3
	strh r1, [r0, #0]
	mov r3, r12
	add r3, #1
	ldr r0, [sp, #84]
	add r0, r12
	sub r5, r0, #1
	cmp r3, r5
	bge _080204EA
	mov r4, r8
	add r4, #1
	orr r4, r6
	lsl r1, r3, #1
	lsl r0, r7, #6
	add r0, r9
	add r1, r1, r0
	sub r3, r5, r3
_080204E0:
	strh r4, [r1, #0]
	add r1, #2
	sub r3, #1
	cmp r3, #0
	bne _080204E0
_080204EA:
	lsl r1, r7, #5
	ldr r3, [sp, #84]
	add r3, r12
	add r1, r1, r3
	lsl r1, r1, #1
	add r1, r9
	sub r1, #2
	lsl r2, r2, #12
	mov r0, r8
	add r0, #2
	orr r0, r2
	strh r0, [r1, #0]
	add r5, r7, #1
	ldr r0, [sp, #88]
	add r0, r7, r0
	sub r1, r0, #1
	mov r10, r2
	str r3, [sp, #32]
	str r0, [sp, #36]
	mov r0, r8
	add r0, #6
	str r0, [sp, #44]
	mov r2, r8
	add r2, #9
	str r2, [sp, #28]
	mov r3, r12
	add r3, #2
	str r3, [sp, #40]
	add r0, #2
	str r0, [sp, #24]
	cmp r5, r1
	bge _080205A0
	sub r2, #6
	mov r3, r10
	orr r3, r2
	str r3, [sp, #4]
	ldr r0, [sp, #32]
	str r0, [sp, #16]
	add r2, r0, #0
	sub r2, #1
	str r2, [sp, #20]
	mov r3, r8
	add r3, #5
	mov r0, r10
	orr r0, r3
	str r0, [sp, #12]
	mov r2, r10
	str r2, [sp, #8]
	str r1, [sp, #0]
_0802054C:
	lsl r1, r5, #5
	mov r3, r12
	add r0, r1, r3
	lsl r0, r0, #1
	add r0, r9
	mov r2, sp
	ldrh r2, [r2, #4]
	strh r2, [r0, #0]
	add r3, #1
	add r6, r1, #0
	add r7, r5, #1
	ldr r0, [sp, #20]
	cmp r3, r0
	bge _08020588
	mov r4, r8
	add r4, #4
	ldr r1, [sp, #8]
	orr r4, r1
	ldr r2, [sp, #16]
	sub r2, #1
	lsl r1, r3, #1
	lsl r0, r5, #6
	add r0, r9
	add r0, r1, r0
	sub r3, r2, r3
_0802057E:
	strh r4, [r0, #0]
	add r0, #2
	sub r3, #1
	cmp r3, #0
	bne _0802057E
_08020588:
	ldr r2, [sp, #16]
	add r0, r6, r2
	lsl r0, r0, #1
	add r0, r9
	sub r0, #2
	mov r3, sp
	ldrh r3, [r3, #12]
	strh r3, [r0, #0]
	add r5, r7, #0
	ldr r0, [sp, #0]
	cmp r5, r0
	blt _0802054C
_080205A0:
	ldr r1, [sp, #36]
	lsl r0, r1, #5
	add r0, r12
	lsl r0, r0, #1
	add r0, r9
	add r1, r0, #0
	sub r1, #64
	mov r2, r10
	ldr r3, [sp, #44]
	orr r2, r3
	strh r2, [r1, #0]
	sub r0, #62
	mov r3, r10
	ldr r1, [sp, #28]
	orr r3, r1
	strh r3, [r0, #0]
	ldr r3, [sp, #40]
	ldr r5, [sp, #32]
	sub r5, #1
	cmp r3, r5
	bge _080205EC
	mov r4, r8
	add r4, #7
	mov r0, r10
	orr r4, r0
	lsl r0, r3, #1
	ldr r2, [sp, #36]
	lsl r1, r2, #6
	mov r2, r9
	sub r2, #64
	add r1, r1, r2
	add r0, r0, r1
	sub r3, r5, r3
_080205E2:
	strh r4, [r0, #0]
	add r0, #2
	sub r3, #1
	cmp r3, #0
	bne _080205E2
_080205EC:
	ldr r3, [sp, #36]
	lsl r0, r3, #5
	ldr r1, [sp, #32]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r9
	sub r0, #66
	mov r2, r10
	ldr r3, [sp, #24]
	orr r2, r3
	strh r2, [r0, #0]
	add sp, #48
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
