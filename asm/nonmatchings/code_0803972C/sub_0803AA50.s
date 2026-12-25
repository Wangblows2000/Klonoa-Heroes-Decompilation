	thumb_func_start sub_0803AA50
sub_0803AA50:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	mov r8, r1
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	bne _0803AA66
	b _0803ABB6
_0803AA66:
	bl sub_08034460
	add r7, r0, #0
	cmp r7, #0
	bne _0803AA72
	b _0803ABB6
_0803AA72:
	add r0, r5, #0
	bl sub_08052FE0
	mov r4, #0
	mov r0, #14
	strb r0, [r5, #0]
	mov r0, #3
	strb r0, [r5, #1]
	ldr r0, _0803AACC
	str r0, [r5, #60]
	mov r0, #2
	strb r0, [r5, #2]
	mov r0, r8
	strb r0, [r5, #3]
	str r7, [r5, #52]
	add r0, r5, #0
	bl sub_0803A498
	str r0, [r5, #56]
	mov r1, #2
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [r5, #4]
	mov r1, #4
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [r5, #8]
	mov r1, #6
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [r5, #12]
	ldrb r0, [r6, #8]
	str r0, [r5, #80]
	add r0, r5, #0
	add r0, #47
	strb r4, [r0, #0]
	ldr r1, [r5, #80]
	add r4, r0, #0
	cmp r1, #4
	bhi _0803ABAC
	lsl r0, r1, #2
	ldr r1, _0803AAD0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803AACC:
	.4byte sub_0803A2F4
_0803AAD0:
	.4byte _0803AAD4
_0803AAD4:
	.4byte _0803AAE8
	.4byte _0803AB18
	.4byte _0803AB70
	.4byte _0803AB74
	.4byte _0803AAE8
_0803AAE8:
	ldrb r0, [r6, #9]
	mov r2, #15
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #4
	ldrb r3, [r6, #10]
	add r0, r2, #0
	and r0, r3
	orr r1, r0
	str r1, [r5, #68]
	ldrb r0, [r6, #11]
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #8
	ldrb r3, [r6, #12]
	add r0, r2, #0
	and r0, r3
	lsl r0, r0, #4
	orr r1, r0
	ldrb r0, [r6, #13]
	and r2, r0
	orr r1, r2
	str r1, [r5, #72]
	b _0803AB46
_0803AB18:
	ldrb r1, [r6, #11]
	ldr r0, _0803AB6C
	add r2, r1, #0
	mul r2, r0
	ldrb r1, [r6, #12]
	lsl r0, r1, #5
	sub r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r1
	lsl r0, r0, #3
	add r2, r2, r0
	ldrb r1, [r6, #13]
	mov r0, #100
	mul r0, r1
	add r2, r2, r0
	ldrb r1, [r6, #14]
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	add r2, r2, r0
	ldrb r6, [r6, #15]
	add r2, r2, r6
	str r2, [r5, #68]
_0803AB46:
	mov r0, #39
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r5, #52]
	mov r1, #3
	bl sub_080346A0
	b _0803ABAC
	.align 2, 0
_0803AB6C:
	.4byte 0x2710
_0803AB70:
	mov r0, #4
	strb r0, [r4, #0]
_0803AB74:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _0803AB80
	mov r0, #5
	strb r0, [r4, #0]
_0803AB80:
	mov r0, #48
	str r0, [r5, #20]
	sub r0, #49
	str r0, [r5, #32]
	mov r0, #38
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	add r0, r5, #0
	bl sub_0803A320
	ldr r0, [r5, #52]
	mov r1, #3
	bl sub_080346A0
	ldr r0, [r5, #52]
	mov r1, #6
	bl sub_0803489C
_0803ABAC:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r5, #48]
_0803ABB6:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
