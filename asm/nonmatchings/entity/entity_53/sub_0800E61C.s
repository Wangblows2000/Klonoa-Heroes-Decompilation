	thumb_func_start sub_0800E61C
sub_0800E61C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r4, r0, #0
	add r7, r1, #0
	ldr r0, [sp, #44]
	ldr r1, [sp, #48]
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r9, r2
	lsl r3, r3, #16
	lsr r5, r3, #16
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r10, r1
	mov r0, #83
	mov r1, #0
	bl sub_08024770
	add r6, r0, #0
	cmp r6, #0
	beq _0800E720
	ldr r0, _0800E710
	str r0, [r6, #60]
	ldr r0, _0800E714
	str r0, [r6, #64]
	ldr r0, [r6, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r6, #52]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	add r0, r6, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r6, #48]
	ldr r1, _0800E718
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r6, #48]
	lsl r0, r5, #16
	asr r0, r0, #8
	ldr r1, _0800E71C
	ldr r1, [r1, #0]
	bl __divsi3
	add r5, r0, #0
	lsl r5, r5, #16
	lsr r5, r5, #16
	ldr r0, [r7, #0]
	ldr r1, [r4, #0]
	sub r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r7, #8]
	ldr r1, [r4, #8]
	sub r0, r0, r1
	str r0, [sp, #8]
	mov r1, #128
	lsl r1, r1, #8
	mov r0, sp
	bl sub_080077F4
	ldr r0, [r4, #0]
	str r0, [r6, #4]
	ldr r0, [r4, #4]
	str r0, [r6, #8]
	ldr r0, [r4, #8]
	str r0, [r6, #12]
	lsl r5, r5, #16
	asr r4, r5, #16
	ldr r0, [sp, #0]
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #16]
	ldr r0, [sp, #8]
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #24]
	mov r1, r9
	lsl r0, r1, #16
	asr r0, r0, #7
	lsr r5, r5, #31
	add r4, r4, r5
	asr r4, r4, #1
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #20]
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #32]
	ldr r0, [sp, #56]
	str r0, [r6, #72]
	ldr r0, [r6, #56]
	mov r1, r8
	strh r1, [r0, #22]
	strh r1, [r0, #20]
	mov r1, r10
	strh r1, [r0, #26]
	ldr r0, [r6, #48]
	ldr r1, [sp, #52]
	orr r0, r1
	str r0, [r6, #48]
	add r0, r6, #0
	b _0800E722
	.align 2, 0
_0800E710:
	.4byte sub_08024A98
_0800E714:
	.4byte sub_08024D80
_0800E718:
	.4byte 0xFF7FFFFF
_0800E71C:
	.4byte gUnk_03003080
_0800E720:
	mov r0, #0
_0800E722:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
