	thumb_func_start sub_08019618
sub_08019618:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r0, #32
	and r0, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r6, #0
	bne _0801967E
	add r0, r4, #0
	mov r1, #1
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _0801967E
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	strh r0, [r5, #2]
	ldr r1, [sp, #0]
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r5, #8]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	str r6, [r4, #24]
	str r6, [r4, #20]
	str r6, [r4, #16]
	ldrh r1, [r5, #2]
	ldr r0, _080196C0
	and r0, r1
	strh r0, [r5, #2]
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #15
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
_0801967E:
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r6, #0
	strh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bgt _080196C4
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r5, #8]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	str r6, [r4, #24]
	str r6, [r4, #20]
	str r6, [r4, #16]
	mov r0, #60
	strh r0, [r5, #0]
	ldrh r1, [r5, #2]
	ldr r0, _080196C0
	and r0, r1
	strh r0, [r5, #2]
	mov r0, #15
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
	b _080196E0
	.align 2, 0
_080196C0:
	.4byte 0xFFDF
_080196C4:
	cmp r0, #23
	bgt _080196E0
	ldr r0, [r4, #16]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #20]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r4, #24]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r4, #24]
_080196E0:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
