	thumb_func_start sub_0800F398
sub_0800F398:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #24
	add r6, r0, #0
	add r4, r1, #0
	add r7, r2, #0
	mov r8, r3
	bl sub_08006718
	add r5, r0, #0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _0800F3D2
	bl sub_08054DF8
	add r1, r0, #0
	add r2, r5, #0
	sub r2, #16
	cmp r1, #0
	bge _0800F3CA
	add r0, #31
_0800F3CA:
	asr r0, r0, #5
	lsl r0, r0, #5
	sub r0, r1, r0
	add r5, r2, r0
_0800F3D2:
	add r1, sp, #12
	ldr r3, _0800F438
	add r0, r5, #0
	add r0, #64
	mov r2, #255
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r7
	cmp r0, #0
	bge _0800F3F0
	add r0, #255
_0800F3F0:
	asr r0, r0, #8
	str r0, [sp, #12]
	and r5, r2
	lsl r0, r5, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r7
	cmp r0, #0
	bge _0800F408
	add r0, #255
_0800F408:
	asr r0, r0, #8
	str r0, [r1, #8]
	mov r0, #0
	str r0, [r1, #4]
	ldr r0, [r6, #4]
	str r0, [sp, #0]
	ldr r0, [r6, #8]
	mov r2, #224
	lsl r2, r2, #3
	add r0, r0, r2
	str r0, [sp, #4]
	ldr r0, [r6, #12]
	str r0, [sp, #8]
	mov r0, sp
	mov r2, r8
	bl sub_080113AC
	add sp, #24
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800F438:
	.4byte gUnk_0806A82C
