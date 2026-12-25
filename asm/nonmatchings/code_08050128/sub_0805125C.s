	thumb_func_start sub_0805125C
sub_0805125C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #44
	mov r9, r0
	add r3, r1, #0
	mov r1, #40
	ldrsh r5, [r0, r1]
	ldr r0, _080513A8
	ldr r0, [r0, #8]
	mov r10, r0
	cmp r0, #0
	bne _0805127C
	b _080513B4
_0805127C:
	ldr r0, [r3, #0]
	ldr r1, [r2, #0]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r3, #4]
	str r0, [sp, #8]
	ldr r0, [r3, #8]
	ldr r1, [r2, #8]
	add r0, r0, r1
	str r0, [sp, #12]
	add r2, sp, #28
	add r0, r3, #0
	add r1, sp, #4
	bl sub_08053200
	add r7, r0, #0
	sub r7, #1
	mov r1, #7
	and r7, r1
	add r4, sp, #16
	ldr r2, _080513AC
	mov r8, r2
	lsl r1, r7, #1
	add r1, r1, r7
	lsl r1, r1, #2
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, #0
	mul r2, r5
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r4, #4]
	ldr r0, _080513B0
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r5
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r4, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	ldr r2, _080513A8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r10
	ldrb r0, [r0, #0]
	str r1, [sp, #0]
	mov r1, r9
	add r2, r4, #0
	bl sub_080510DC
	add r6, r0, #0
	add r7, #1
	mov r0, #7
	and r7, r0
	lsl r1, r7, #1
	add r1, r1, r7
	lsl r1, r1, #2
	mov r2, r8
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, #0
	mul r2, r5
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r4, #4]
	ldr r0, _080513B0
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r5
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r4, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	ldr r2, _080513A8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r10
	ldrb r0, [r0, #0]
	str r1, [sp, #0]
	mov r1, r9
	add r2, r4, #0
	bl sub_080510DC
	orr r6, r0
	add r7, #1
	mov r0, #7
	and r7, r0
	lsl r1, r7, #1
	add r1, r1, r7
	lsl r1, r1, #2
	mov r2, r8
	add r2, r1, r2
	ldr r0, [r2, #0]
	add r2, r0, #0
	mul r2, r5
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r4, #4]
	ldr r0, _080513B0
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r5
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r4, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	ldr r2, _080513A8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r10
	ldrb r0, [r0, #0]
	str r1, [sp, #0]
	mov r1, r9
	add r2, r4, #0
	bl sub_080510DC
	orr r6, r0
	add r0, r6, #0
	b _080513B6
	.align 2, 0
_080513A8:
	.4byte gUnk_0300367C
_080513AC:
	.4byte gUnk_0806A69C
_080513B0:
	.4byte gUnk_0806A6A4
_080513B4:
	mov r0, #0
_080513B6:
	add sp, #44
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
