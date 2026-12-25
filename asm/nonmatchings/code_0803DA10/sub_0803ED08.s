	thumb_func_start sub_0803ED08
sub_0803ED08:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	ldr r7, [sp, #24]
	ldr r4, _0803ED48
	mov r8, r4
	mov r4, #108
	add r6, r5, #0
	mul r6, r4
	mov r4, r8
	add r5, r6, r4
	ldrh r4, [r5, #20]
	strh r4, [r1, #0]
	ldrh r1, [r5, #22]
	strh r1, [r2, #0]
	ldrh r1, [r5, #0]
	strh r1, [r3, #0]
	ldrh r1, [r5, #4]
	strh r1, [r7, #0]
	mov r1, #60
	add r8, r1
	add r6, r8
	ldr r1, [r6, #0]
	ldr r2, [sp, #28]
	str r1, [r2, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803ED48:
	.4byte gUnk_03003100
