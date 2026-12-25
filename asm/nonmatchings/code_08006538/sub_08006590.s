	thumb_func_start sub_08006590
sub_08006590:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r2, #0
	mov r8, r2
	add r7, r1, #0
	mul r7, r1
	ldr r1, [r0, #4]
	asr r5, r1, #8
	ldr r0, [r0, #12]
	asr r6, r0, #8
	ldr r0, _08006600
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	add r0, r4, #0
	bl sub_08006564
	cmp r0, #0
	beq _080065F2
	ldr r0, [r4, #48]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	bne _080065F2
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #240
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	bne _080065F2
	ldr r1, [r4, #4]
	asr r1, r1, #8
	sub r1, r1, r5
	ldr r0, [r4, #12]
	asr r0, r0, #8
	sub r0, r0, r6
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, r7
	bge _080065F2
	mov r8, r4
_080065F2:
	mov r0, r8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08006600:
	.4byte gUnk_03003670
