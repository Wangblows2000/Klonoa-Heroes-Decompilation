	thumb_func_start sub_08035CC8
sub_08035CC8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	add r6, r0, #0
	str r2, [sp, #8]
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r9, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _08035D5C
	add r0, r1, #0
	add r0, #98
	add r1, #100
	asr r2, r2, #16
	mov r5, #0
	ldrsh r4, [r0, r5]
	sub r0, r2, r4
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r10, r0
	asr r3, r3, #16
	mov r7, #0
	ldrsh r1, [r1, r7]
	sub r0, r3, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	add r0, r4, #0
	sub r0, #32
	cmp r2, r0
	blt _08035D44
	ldr r0, _08035D60
	mov r8, r0
	add r0, #228
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r0, r4, r0
	add r0, #32
	cmp r2, r0
	bgt _08035D44
	mov r2, r9
	lsl r0, r2, #16
	asr r4, r0, #16
	sub r3, r3, r4
	add r0, r1, #0
	sub r0, #32
	cmp r3, r0
	blt _08035D44
	mov r0, r8
	add r0, #230
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r0, r1, r0
	add r0, #32
	cmp r3, r0
	ble _08035D64
_08035D44:
	mov r0, r10
	lsl r2, r0, #16
	asr r2, r2, #16
	lsl r3, r5, #16
	asr r3, r3, #16
	add r0, r6, #0
	ldr r1, [sp, #8]
	bl sub_08035080
	mov r0, #0
	b _08035EB0
	.align 2, 0
_08035D5C:
	.4byte gUnk_03005F60
_08035D60:
	.4byte gUnk_03003670
_08035D64:
	mov r0, #14
	ldrsb r0, [r6, r0]
	ldr r1, [sp, #8]
	cmp r0, r1
	beq _08035D74
	add r0, r6, #0
	bl sub_080347C8
_08035D74:
	ldrb r0, [r6, #18]
	mov r2, r10
	lsl r2, r2, #16
	str r2, [sp, #28]
	lsl r5, r5, #16
	str r5, [sp, #32]
	cmp r0, #0
	beq _08035D8E
	asr r0, r2, #16
	asr r1, r5, #16
	ldrb r2, [r6, #18]
	bl sub_080346C8
_08035D8E:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #12]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r1, #3
	ldrsb r1, [r0, r1]
	lsl r0, r1, #4
	sub r0, #16
	add r5, r5, r0
	mov r3, #0
	mov r8, r3
	cmp r8, r1
	bge _08035E92
	ldr r7, [sp, #32]
	asr r7, r7, #16
	str r7, [sp, #16]
	mov r0, #6
	add r0, sp
	mov r10, r0
	add r1, sp, #4
	mov r9, r1
	str r4, [sp, #20]
	sub r0, r7, r4
	lsl r0, r0, #16
	str r0, [sp, #24]
_08035DCA:
	ldr r0, [r5, #12]
	ldr r2, [sp, #12]
	add r0, r2, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r0, #0
	blt _08035E80
	ldr r0, _08035E04
	ldrh r0, [r0, #0]
	mov r3, #128
	lsl r3, r3, #2
	add r1, r3, #0
	and r0, r1
	cmp r0, #0
	beq _08035E08
	mov r4, r10
	str r4, [sp, #0]
	add r0, r5, #0
	ldr r2, [sp, #28]
	asr r1, r2, #16
	ldr r3, [sp, #24]
	asr r2, r3, #16
	add r3, sp, #4
	bl sub_08034DEC
	b _08035E30
_08035E04:
	.4byte gUnk_030000C2
_08035E08:
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r4, [sp, #28]
	asr r0, r4, #16
	add r0, r0, r1
	ldr r2, _08035EC0
	add r1, r2, #0
	and r0, r1
	mov r3, r9
	strh r0, [r3, #0]
	mov r0, #1
	ldrsb r0, [r5, r0]
	ldr r4, [sp, #16]
	add r0, r4, r0
	ldr r1, [sp, #20]
	sub r0, r0, r1
	mov r1, #255
	and r0, r1
	mov r2, r10
	strh r0, [r2, #0]
_08035E30:
	mov r4, sp
	add r4, #6
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080349F0
	ldrh r0, [r5, #2]
	mov r3, #255
	lsl r3, r3, #8
	add r1, r3, #0
	and r0, r1
	ldrh r1, [r4, #0]
	orr r0, r1
	ldr r1, _08035EC4
	ldrh r1, [r1, #0]
	orr r0, r1
	ldrh r1, [r5, #4]
	mov r4, r9
	ldrh r2, [r4, #0]
	orr r1, r2
	ldr r2, _08035EC8
	ldrh r2, [r2, #0]
	orr r1, r2
	ldrh r2, [r5, #6]
	add r3, r7, #0
	orr r3, r2
	mov r2, #15
	ldrsb r2, [r6, r2]
	lsl r2, r2, #12
	orr r3, r2
	lsl r3, r3, #16
	ldr r2, _08035ECC
	and r2, r3
	lsr r2, r2, #16
	mov r7, #128
	lsl r7, r7, #3
	add r3, r7, #0
	orr r2, r3
	bl sub_08052C38
_08035E80:
	mov r0, #1
	add r8, r0
	sub r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	blt _08035DCA
_08035E92:
	add r0, r6, #0
	ldr r1, [sp, #8]
	bl sub_08034D20
	mov r0, #255
	lsl r0, r0, #16
	ldr r1, [sp, #32]
	and r0, r1
	ldr r2, [sp, #28]
	lsl r1, r2, #7
	lsr r1, r1, #23
	mov r2, #128
	lsl r2, r2, #24
	orr r1, r2
	orr r0, r1
_08035EB0:
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035EC0:
	.4byte 0x1FF
_08035EC4:
	.4byte gUnk_030000C2
_08035EC8:
	.4byte gUnk_030000C0
_08035ECC:
	.4byte 0xF3FF0000
