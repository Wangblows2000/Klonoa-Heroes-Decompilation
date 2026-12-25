	thumb_func_start sub_08051470
sub_08051470:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #40
	mov r8, r0
	add r4, r1, #0
	mov r10, r3
	mov r1, #40
	ldrsh r6, [r0, r1]
	ldr r0, _08051494
	ldr r0, [r0, #8]
	mov r9, r0
	cmp r0, #0
	bne _08051498
	mov r0, #0
	b _080515FE
_08051494:
	.4byte gUnk_0300367C
_08051498:
	ldr r0, [r4, #0]
	ldr r1, [r2, #0]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #4]
	str r0, [sp, #8]
	ldr r0, [r4, #8]
	ldr r1, [r2, #8]
	add r0, r0, r1
	str r0, [sp, #12]
	add r2, sp, #28
	add r0, r4, #0
	add r1, sp, #4
	bl sub_08053200
	add r4, r0, #0
	sub r4, #1
	mov r1, #7
	and r4, r1
	ldr r2, [sp, #76]
	str r4, [r2, #0]
	add r5, sp, #16
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #2
	ldr r2, _080515F0
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, #0
	mul r2, r6
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r5, #4]
	ldr r0, _080515F4
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r6
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r5, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	mov r2, r10
	str r3, [r2, #0]
	ldr r0, [sp, #72]
	str r1, [r0, #0]
	ldr r2, _080515F8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r9
	ldrb r0, [r0, #0]
	mov r7, r8
	add r7, #46
	strb r0, [r7, #0]
	str r1, [sp, #0]
	mov r1, r8
	add r2, r5, #0
	bl sub_080510DC
	cmp r0, #1
	beq _080515FC
	add r4, #2
	mov r0, #7
	and r4, r0
	ldr r1, [sp, #76]
	str r4, [r1, #0]
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #2
	ldr r2, _080515F0
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, #0
	mul r2, r6
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r5, #4]
	ldr r0, _080515F4
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r6
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r5, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	mov r2, r10
	str r3, [r2, #0]
	ldr r0, [sp, #72]
	str r1, [r0, #0]
	ldr r2, _080515F8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r9
	ldrb r0, [r0, #0]
	strb r0, [r7, #0]
	str r1, [sp, #0]
	mov r1, r8
	add r2, r5, #0
	bl sub_080510DC
	cmp r0, #1
	beq _080515FC
	sub r4, #1
	mov r0, #7
	and r4, r0
	ldr r1, [sp, #76]
	str r4, [r1, #0]
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #2
	ldr r2, _080515F0
	add r0, r1, r2
	ldr r0, [r0, #0]
	add r2, r0, #0
	mul r2, r6
	ldr r0, [sp, #4]
	add r0, r0, r2
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r5, #4]
	ldr r0, _080515F4
	add r1, r1, r0
	ldr r0, [r1, #0]
	mul r0, r6
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r5, #8]
	ldr r0, [sp, #16]
	asr r3, r0, #5
	asr r1, r1, #13
	mov r2, r10
	str r3, [r2, #0]
	ldr r0, [sp, #72]
	str r1, [r0, #0]
	ldr r2, _080515F8
	ldrh r0, [r2, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r9
	ldrb r0, [r0, #0]
	strb r0, [r7, #0]
	str r1, [sp, #0]
	mov r1, r8
	add r2, r5, #0
	bl sub_080510DC
	b _080515FE
	.align 2, 0
_080515F0:
	.4byte gUnk_0806A69C
_080515F4:
	.4byte gUnk_0806A6A4
_080515F8:
	.4byte gUnk_0300367C
_080515FC:
	mov r0, #1
_080515FE:
	add sp, #40
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
