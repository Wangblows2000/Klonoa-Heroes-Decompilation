	thumb_func_start sub_08035278
sub_08035278:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	str r2, [sp, #4]
	mov r12, r3
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r10, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _080352DC
	add r0, r1, #0
	add r0, #98
	add r1, #100
	asr r2, r2, #16
	mov r5, #0
	ldrsh r4, [r0, r5]
	sub r0, r2, r4
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	asr r3, r3, #16
	mov r0, #0
	ldrsh r5, [r1, r0]
	sub r0, r3, r5
	lsl r0, r0, #16
	lsr r7, r0, #16
	mov r1, r12
	sub r0, r4, r1
	cmp r2, r0
	blt _080352D6
	ldr r0, _080352E0
	mov r9, r0
	add r0, #228
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, r4, r0
	add r0, r12
	cmp r2, r0
	ble _080352E4
_080352D6:
	mov r4, r8
	lsl r2, r4, #16
	b _0803530A
_080352DC:
	.4byte gUnk_03005F60
_080352E0:
	.4byte gUnk_03003670
_080352E4:
	mov r1, r10
	lsl r0, r1, #16
	asr r1, r0, #16
	sub r3, r3, r1
	mov r2, r12
	sub r1, r5, r2
	str r0, [sp, #12]
	cmp r3, r1
	blt _08035306
	mov r0, r9
	add r0, #230
	mov r4, #0
	ldrsh r0, [r0, r4]
	add r0, r5, r0
	add r0, r12
	cmp r3, r0
	ble _0803531C
_08035306:
	mov r5, r8
	lsl r2, r5, #16
_0803530A:
	asr r2, r2, #16
	lsl r3, r7, #16
	asr r3, r3, #16
	add r0, r6, #0
	ldr r1, [sp, #4]
	bl sub_08035080
	mov r0, #0
	b _08035420
_0803531C:
	mov r0, #14
	ldrsb r0, [r6, r0]
	ldr r1, [sp, #4]
	cmp r0, r1
	beq _0803532C
	add r0, r6, #0
	bl sub_080347C8
_0803532C:
	ldrb r0, [r6, #18]
	mov r2, r8
	lsl r2, r2, #16
	str r2, [sp, #16]
	lsl r4, r7, #16
	str r4, [sp, #20]
	cmp r0, #0
	beq _08035346
	asr r0, r2, #16
	asr r1, r4, #16
	ldrb r2, [r6, #18]
	bl sub_080346C8
_08035346:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r1, #0
	mov r8, r1
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	bge _08035402
	mov r2, #2
	add r2, sp
	mov r10, r2
	ldr r4, [sp, #20]
	asr r4, r4, #16
	mov r9, r4
_08035372:
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r1, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r0, #0
	blt _080353F0
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r2, [sp, #16]
	asr r0, r2, #16
	add r0, r0, r1
	ldr r4, _08035430
	add r1, r4, #0
	and r0, r1
	mov r1, r10
	strh r0, [r1, #0]
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r0, r9
	ldr r2, [sp, #12]
	asr r1, r2, #16
	sub r0, r0, r1
	mov r1, #255
	and r0, r1
	mov r1, sp
	strh r0, [r1, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080349F0
	ldrh r3, [r5, #2]
	mov r4, #255
	lsl r4, r4, #8
	add r0, r4, #0
	and r0, r3
	mov r1, sp
	ldrh r1, [r1, #0]
	orr r0, r1
	ldrh r2, [r5, #4]
	mov r4, r10
	ldrh r1, [r4, #0]
	orr r1, r2
	ldrh r4, [r5, #6]
	add r2, r7, #0
	orr r2, r4
	mov r4, #15
	ldrsb r4, [r6, r4]
	lsl r4, r4, #12
	orr r2, r4
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #24
	asr r3, r3, #24
	add r3, r9
	mov r4, #24
	ldrsb r4, [r6, r4]
	add r3, r3, r4
	bl sub_08052978
_080353F0:
	mov r0, #1
	add r8, r0
	add r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	blt _08035372
_08035402:
	add r0, r6, #0
	ldr r1, [sp, #4]
	bl sub_08034D20
	mov r0, #255
	lsl r0, r0, #16
	ldr r1, [sp, #20]
	and r0, r1
	ldr r2, [sp, #16]
	lsl r1, r2, #7
	lsr r1, r1, #23
	mov r2, #128
	lsl r2, r2, #24
	orr r1, r2
	orr r0, r1
_08035420:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035430:
	.4byte 0x1FF
