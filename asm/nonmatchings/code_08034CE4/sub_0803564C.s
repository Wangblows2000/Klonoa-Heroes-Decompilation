	thumb_func_start sub_0803564C
sub_0803564C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r5, r0, #0
	mov r12, r2
	mov r9, r3
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r10, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _080356B0
	add r0, r1, #0
	add r0, #98
	add r1, #100
	asr r4, r2, #16
	mov r6, #0
	ldrsh r2, [r0, r6]
	sub r0, r4, r2
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r0, [sp, #4]
	asr r3, r3, #16
	mov r7, #0
	ldrsh r1, [r1, r7]
	sub r0, r3, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	add r0, r2, #0
	sub r0, #32
	cmp r4, r0
	blt _080356AA
	ldr r0, _080356B4
	mov r8, r0
	add r0, #228
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r0, r2, r0
	add r0, #32
	cmp r4, r0
	ble _080356B8
_080356AA:
	ldr r0, [sp, #4]
	lsl r2, r0, #16
	b _080356D4
_080356B0:
	.4byte gUnk_03005F60
_080356B4:
	.4byte gUnk_03003670
_080356B8:
	add r0, r1, #0
	sub r0, #32
	cmp r3, r0
	blt _080356D0
	mov r0, r8
	add r0, #230
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r0, r1, r0
	add r0, #32
	cmp r3, r0
	ble _080356E6
_080356D0:
	ldr r3, [sp, #4]
	lsl r2, r3, #16
_080356D4:
	asr r2, r2, #16
	lsl r3, r6, #16
	asr r3, r3, #16
	add r0, r5, #0
	mov r1, r12
	bl sub_08035080
	mov r0, #0
	b _080357B6
_080356E6:
	mov r0, #14
	ldrsb r0, [r5, r0]
	cmp r0, r12
	beq _080356F6
	add r0, r5, #0
	mov r1, r12
	bl sub_080347C8
_080356F6:
	ldrb r0, [r5, #18]
	ldr r4, [sp, #4]
	lsl r4, r4, #16
	mov r8, r4
	lsl r7, r6, #16
	cmp r0, #0
	beq _0803570E
	asr r0, r4, #16
	asr r1, r7, #16
	ldrb r2, [r5, #18]
	bl sub_080346C8
_0803570E:
	ldr r2, [r5, #8]
	ldr r0, [r2, #4]
	add r2, r2, r0
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r6, r8
	asr r0, r6, #16
	add r0, r0, r1
	ldr r3, _08035788
	add r1, r3, #0
	and r0, r1
	mov r3, sp
	add r3, #2
	strh r0, [r3, #0]
	mov r1, #1
	ldrsb r1, [r2, r1]
	asr r4, r7, #16
	mov r12, r4
	add r1, r12
	mov r6, r10
	lsl r0, r6, #16
	asr r0, r0, #16
	sub r1, r1, r0
	mov r0, #255
	and r1, r0
	mov r0, sp
	strh r1, [r0, #0]
	ldr r0, [sp, #40]
	strb r0, [r5, #15]
	ldrh r6, [r2, #2]
	mov r4, #255
	lsl r4, r4, #8
	and r4, r6
	orr r4, r1
	ldrh r1, [r2, #4]
	ldrh r0, [r3, #0]
	orr r1, r0
	ldrh r0, [r2, #6]
	mov r2, r9
	orr r2, r0
	mov r0, #15
	ldrsb r0, [r5, r0]
	lsl r0, r0, #12
	orr r0, r2
	lsl r0, r0, #16
	lsr r2, r0, #16
	ldr r0, [sp, #44]
	cmp r0, #0
	beq _08035790
	ldr r0, _0803578C
	and r2, r0
	mov r3, #128
	lsl r3, r3, #3
	add r0, r3, #0
	orr r2, r0
	lsl r0, r2, #16
	lsr r2, r0, #16
	add r0, r4, #0
	bl sub_08052C38
	b _080357A2
_08035788:
	.4byte 0x1FF
_0803578C:
	.4byte 0xF3FF
_08035790:
	lsl r3, r6, #24
	asr r3, r3, #24
	add r3, r12
	mov r0, #24
	ldrsb r0, [r5, r0]
	add r3, r3, r0
	add r0, r4, #0
	bl sub_08052978
_080357A2:
	mov r0, #255
	lsl r0, r0, #16
	and r0, r7
	mov r4, r8
	lsl r1, r4, #7
	lsr r1, r1, #23
	mov r2, #128
	lsl r2, r2, #24
	orr r1, r2
	orr r0, r1
_080357B6:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
