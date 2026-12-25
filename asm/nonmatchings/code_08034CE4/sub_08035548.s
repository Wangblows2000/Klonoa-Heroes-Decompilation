	thumb_func_start sub_08035548
sub_08035548:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r5, r0, #0
	str r1, [sp, #4]
	mov r10, r2
	mov r9, r3
	mov r0, #14
	ldrsb r0, [r5, r0]
	cmp r0, r9
	beq _0803556C
	add r0, r5, #0
	mov r1, r9
	bl sub_080347C8
_0803556C:
	mov r0, #0
	strb r0, [r5, #17]
	ldr r1, [r5, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r5, #8]
	ldr r1, [r0, #4]
	add r4, r0, r1
	mov r7, #0
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r7, r0
	bge _08035616
	mov r0, #2
	add r0, sp
	mov r8, r0
_08035590:
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r1, r0
	ldrh r1, [r4, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r0, #0
	blt _08035606
	mov r0, #0
	ldrsb r0, [r4, r0]
	ldr r2, [sp, #4]
	add r0, r0, r2
	ldr r3, _08035644
	add r1, r3, #0
	and r0, r1
	mov r1, r8
	strh r0, [r1, #0]
	mov r1, #1
	ldrsb r1, [r4, r1]
	add r1, r10
	mov r0, #255
	and r1, r0
	mov r0, sp
	strh r1, [r0, #0]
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
	ldr r2, _08035648
	and r2, r3
	lsr r2, r2, #16
	mov r6, #128
	lsl r6, r6, #3
	add r3, r6, #0
	orr r2, r3
	bl sub_08052C38
_08035606:
	add r7, #1
	add r4, #16
	ldr r0, [r5, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r7, r0
	blt _08035590
_08035616:
	add r0, r5, #0
	mov r1, r9
	bl sub_08034D20
	mov r0, #255
	mov r1, r10
	and r0, r1
	lsl r0, r0, #16
	ldr r2, _08035644
	ldr r3, [sp, #4]
	and r2, r3
	mov r1, #128
	lsl r1, r1, #24
	orr r1, r2
	orr r0, r1
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035644:
	.4byte 0x1FF
_08035648:
	.4byte 0xF3FF0000
