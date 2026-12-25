	thumb_func_start sub_08035B0C
sub_08035B0C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	add r5, r0, #0
	str r2, [sp, #4]
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r9, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _08035BA4
	add r0, r1, #0
	add r0, #98
	add r1, #100
	asr r2, r2, #16
	mov r6, #0
	ldrsh r4, [r0, r6]
	sub r0, r2, r4
	lsl r0, r0, #16
	lsr r7, r0, #16
	asr r3, r3, #16
	mov r12, r3
	mov r0, #0
	ldrsh r3, [r1, r0]
	mov r1, r12
	sub r0, r1, r3
	lsl r0, r0, #16
	lsr r6, r0, #16
	add r0, r4, #0
	sub r0, #32
	cmp r2, r0
	blt _08035B8E
	ldr r0, _08035BA8
	mov r8, r0
	add r0, #228
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, r4, r0
	add r0, #32
	cmp r2, r0
	bgt _08035B8E
	mov r2, r9
	lsl r0, r2, #16
	asr r1, r0, #16
	mov r4, r12
	sub r2, r4, r1
	add r1, r3, #0
	sub r1, #32
	str r0, [sp, #12]
	cmp r2, r1
	blt _08035B8E
	mov r0, r8
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, r3, r0
	add r0, #32
	cmp r2, r0
	ble _08035BAC
_08035B8E:
	lsl r2, r7, #16
	asr r2, r2, #16
	lsl r3, r6, #16
	asr r3, r3, #16
	add r0, r5, #0
	ldr r1, [sp, #4]
	bl sub_08035080
	mov r0, #0
	b _08035CB0
	.align 2, 0
_08035BA4:
	.4byte gUnk_03005F60
_08035BA8:
	.4byte gUnk_03003670
_08035BAC:
	mov r0, #14
	ldrsb r0, [r5, r0]
	ldr r2, [sp, #4]
	cmp r0, r2
	beq _08035BBE
	add r0, r5, #0
	add r1, r2, #0
	bl sub_080347C8
_08035BBE:
	ldrb r0, [r5, #18]
	lsl r7, r7, #16
	mov r10, r7
	lsl r6, r6, #16
	mov r9, r6
	cmp r0, #0
	beq _08035BD8
	mov r3, r10
	asr r0, r3, #16
	asr r1, r6, #16
	ldrb r2, [r5, #18]
	bl sub_080346C8
_08035BD8:
	mov r0, #0
	strb r0, [r5, #17]
	ldr r1, [r5, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r5, #8]
	ldr r1, [r0, #4]
	add r4, r0, r1
	mov r1, #3
	ldrsb r1, [r0, r1]
	lsl r0, r1, #4
	sub r0, #16
	add r4, r4, r0
	mov r7, #0
	cmp r7, r1
	bge _08035C92
	mov r6, #2
	add r6, sp
	mov r8, r6
_08035C00:
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r1, r0
	ldrh r1, [r4, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r0, #0
	blt _08035C82
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, r10
	asr r0, r2, #16
	add r0, r0, r1
	ldr r3, _08035CC0
	add r1, r3, #0
	and r0, r1
	mov r1, r8
	strh r0, [r1, #0]
	mov r1, #1
	ldrsb r1, [r4, r1]
	mov r2, r9
	asr r0, r2, #16
	add r0, r0, r1
	ldr r3, [sp, #12]
	asr r1, r3, #16
	sub r0, r0, r1
	mov r1, #255
	and r0, r1
	mov r1, sp
	strh r0, [r1, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl sub_080349F0
	ldrh r0, [r4, #2]
	mov r2, #255
	lsl r2, r2, #8
	add r1, r2, #0
	and r0, r1
	mov r1, sp
	ldrh r1, [r1, #0]
	orr r0, r1
	ldrh r2, [r4, #4]
	mov r3, r8
	ldrh r1, [r3, #0]
	orr r1, r2
	ldrh r2, [r4, #6]
	add r3, r6, #0
	orr r3, r2
	mov r2, #15
	ldrsb r2, [r5, r2]
	lsl r2, r2, #12
	orr r3, r2
	lsl r3, r3, #16
	ldr r2, _08035CC4
	and r2, r3
	lsr r2, r2, #16
	mov r6, #128
	lsl r6, r6, #3
	add r3, r6, #0
	orr r2, r3
	bl sub_08052C38
_08035C82:
	add r7, #1
	sub r4, #16
	ldr r0, [r5, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r7, r0
	blt _08035C00
_08035C92:
	add r0, r5, #0
	ldr r1, [sp, #4]
	bl sub_08034D20
	mov r0, #255
	lsl r0, r0, #16
	mov r1, r9
	and r0, r1
	mov r2, r10
	lsl r1, r2, #7
	lsr r1, r1, #23
	mov r2, #128
	lsl r2, r2, #24
	orr r1, r2
	orr r0, r1
_08035CB0:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035CC0:
	.4byte 0x1FF
_08035CC4:
	.4byte 0xF3FF0000
