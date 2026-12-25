	thumb_func_start sub_080359C8
sub_080359C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	mov r8, r1
	add r7, r2, #0
	str r3, [sp, #8]
	ldr r0, _08035A60
	and r1, r0
	mov r8, r1
	mov r0, #255
	and r7, r0
	mov r0, #14
	ldrsb r0, [r6, r0]
	cmp r0, r3
	beq _080359F6
	add r0, r6, #0
	add r1, r3, #0
	bl sub_080347C8
_080359F6:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #12]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r2, #0
	mov r10, r2
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r10, r0
	bge _08035ADC
	mov r4, sp
	add r4, #6
	str r4, [sp, #16]
	mov r0, sp
	add r0, #4
	str r0, [sp, #20]
_08035A22:
	ldr r0, [r5, #12]
	ldr r1, [sp, #12]
	add r0, r1, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r9, r2
	cmp r0, #0
	blt _08035ACA
	ldr r0, _08035A64
	ldrh r0, [r0, #0]
	mov r4, #128
	lsl r4, r4, #2
	add r1, r4, #0
	and r0, r1
	cmp r0, #0
	beq _08035A68
	mov r0, r8
	lsl r1, r0, #16
	lsl r2, r7, #16
	ldr r4, [sp, #16]
	str r4, [sp, #0]
	add r0, r5, #0
	asr r1, r1, #16
	asr r2, r2, #16
	add r3, sp, #4
	bl sub_08034DEC
	b _08035A86
_08035A60:
	.4byte 0x1FF
_08035A64:
	.4byte gUnk_030000C2
_08035A68:
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r0, r8
	ldr r2, _08035B08
	add r1, r2, #0
	and r0, r1
	ldr r4, [sp, #20]
	strh r0, [r4, #0]
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r0, r0, r7
	mov r1, #255
	and r0, r1
	ldr r1, [sp, #16]
	strh r0, [r1, #0]
_08035A86:
	mov r4, sp
	add r4, #6
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080349F0
	ldrh r3, [r5, #2]
	mov r2, #255
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r3
	ldrh r1, [r4, #0]
	orr r0, r1
	ldrh r2, [r5, #4]
	ldr r4, [sp, #20]
	ldrh r1, [r4, #0]
	orr r1, r2
	ldrh r4, [r5, #6]
	mov r2, r9
	orr r2, r4
	mov r4, #15
	ldrsb r4, [r6, r4]
	lsl r4, r4, #12
	orr r2, r4
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #24
	asr r3, r3, #24
	add r3, r7, r3
	mov r4, #24
	ldrsb r4, [r6, r4]
	add r3, r3, r4
	bl sub_08052978
_08035ACA:
	mov r0, #1
	add r10, r0
	add r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r10, r0
	blt _08035A22
_08035ADC:
	add r0, r6, #0
	ldr r1, [sp, #8]
	bl sub_08034D20
	mov r0, #255
	and r0, r7
	lsl r0, r0, #16
	ldr r2, _08035B08
	mov r1, r8
	and r2, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r1, r2
	orr r0, r1
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08035B08:
	.4byte 0x1FF
