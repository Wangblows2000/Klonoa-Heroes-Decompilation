	thumb_func_start sub_08010454
sub_08010454:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	add r4, r1, #0
	add r7, r2, #0
	mov r8, r3
	add r0, r4, #0
	bl sub_0800F37C
	add r1, r0, #0
	cmp r1, #0
	beq _0801050C
	ldr r0, [r4, #8]
	ldr r0, [r0, #56]
	mov r12, r0
	mov r0, #6
	ldrsb r0, [r4, r0]
	ldrb r2, [r1, #4]
	add r4, r0, r2
	ldr r6, _08010518
	ldrh r0, [r1, #14]
	lsl r0, r0, #16
	asr r0, r0, #17
	sub r0, #64
	mov r3, #255
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #128
	lsl r1, r1, #1
	add r0, r0, r1
	mov r2, r8
	sub r1, r2, r7
	mul r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	lsl r1, r7, #8
	add r2, r0, r1
	add r0, r4, #0
	add r0, #64
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _080104C2
	add r0, #255
_080104C2:
	asr r1, r0, #8
	mov r7, r12
	ldr r0, [r7, #52]
	add r0, r0, r1
	ldr r1, [r5, #4]
	sub r0, r0, r1
	str r0, [r5, #16]
	and r4, r3
	lsl r0, r4, #1
	add r0, r0, r6
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _080104E4
	add r0, #255
_080104E4:
	asr r1, r0, #8
	mov r2, r12
	ldr r0, [r2, #60]
	add r0, r0, r1
	ldr r1, [r5, #12]
	sub r0, r0, r1
	str r0, [r5, #24]
	add r0, r5, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #2
	mov r2, #1
	bl sub_08007840
	add r0, r5, #0
	bl sub_080066B8
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
_0801050C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010518:
	.4byte gUnk_0806A82C
