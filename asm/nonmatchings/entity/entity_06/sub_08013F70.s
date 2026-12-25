	thumb_func_start sub_08013F70
sub_08013F70:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	add r6, r1, #0
	ldr r0, [r7, #0]
	mov r1, #62
	bl sub_08034B2C
	ldr r0, [r7, #32]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r7, #36]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r7, #40]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r7, #0]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	ldr r4, [r7, #44]
	ldr r0, [r6, #0]
	add r4, r4, r0
	ldr r0, _080140F0
	mov r10, r0
	mov r1, #132
	add r1, r1, r7
	mov r9, r1
	ldr r2, [r1, #0]
	add r0, r2, #0
	add r0, #64
	mov r5, #255
	and r0, r5
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	mov r3, #136
	add r3, r3, r7
	mov r8, r3
	ldr r0, [r3, #0]
	and r0, r5
	lsl r0, r0, #1
	add r0, r10
	ldrh r3, [r0, #0]
	lsl r3, r3, #16
	asr r3, r3, #20
	add r0, r1, #0
	mul r0, r3
	asr r0, r0, #6
	add r4, r4, r0
	str r4, [sp, #0]
	ldr r0, [r7, #48]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r1, [r7, #52]
	ldr r0, [r6, #8]
	add r1, r1, r0
	and r2, r5
	lsl r2, r2, #1
	add r2, r10
	ldrh r0, [r2, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r3
	asr r0, r0, #6
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r7, #4]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	ldr r4, [r7, #56]
	ldr r0, [r6, #0]
	add r4, r4, r0
	mov r0, r9
	ldr r2, [r0, #0]
	add r0, r2, #0
	add r0, #64
	and r0, r5
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	mov r3, r8
	ldr r0, [r3, #0]
	add r0, #64
	and r0, r5
	lsl r0, r0, #1
	add r0, r10
	ldrh r3, [r0, #0]
	lsl r3, r3, #16
	asr r3, r3, #20
	add r0, r1, #0
	mul r0, r3
	asr r0, r0, #6
	add r4, r4, r0
	str r4, [sp, #0]
	ldr r0, [r7, #60]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r1, [r7, #64]
	ldr r0, [r6, #8]
	add r1, r1, r0
	and r2, r5
	lsl r2, r2, #1
	add r2, r10
	ldrh r0, [r2, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r3
	asr r0, r0, #6
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r7, #8]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	mov r1, r9
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	mov r3, r8
	ldr r0, [r3, #0]
	add r0, #2
	str r0, [r3, #0]
	ldr r0, [r7, #12]
	mov r1, #89
	bl sub_08034B2C
	mov r0, #12
	add r0, r0, r7
	mov r8, r0
	mov r4, #36
	mov r5, #0
_0801409C:
	add r0, r7, #0
	add r0, #32
	add r0, r0, r4
	ldr r0, [r0, #0]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	add r0, r7, #0
	add r0, #36
	add r0, r0, r4
	ldr r0, [r0, #0]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	add r0, r7, #0
	add r0, #40
	add r0, r0, r4
	ldr r0, [r0, #0]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r1, r8
	add r1, #4
	mov r8, r1
	sub r1, #4
	ldmia r1!, {r0}
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0801409C
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080140F0:
	.4byte gUnk_0806A82C
