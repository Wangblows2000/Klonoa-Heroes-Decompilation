	thumb_func_start sub_080350BC
sub_080350BC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	str r2, [sp, #4]
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r10, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _08035154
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
	add r0, r4, #0
	sub r0, #32
	cmp r2, r0
	blt _0803513C
	ldr r1, _08035158
	mov r9, r1
	mov r0, r9
	add r0, #228
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, r4, r0
	add r0, #32
	cmp r2, r0
	bgt _0803513C
	mov r1, r10
	lsl r0, r1, #16
	asr r1, r0, #16
	sub r3, r3, r1
	add r1, r5, #0
	sub r1, #32
	str r0, [sp, #12]
	cmp r3, r1
	blt _0803513C
	mov r0, r9
	add r0, #230
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r0, r5, r0
	add r0, #32
	cmp r3, r0
	ble _0803515C
_0803513C:
	mov r4, r8
	lsl r2, r4, #16
	asr r2, r2, #16
	lsl r3, r7, #16
	asr r3, r3, #16
	add r0, r6, #0
	ldr r1, [sp, #4]
	bl sub_08035080
	mov r0, #0
	b _08035262
	.align 2, 0
_08035154:
	.4byte gUnk_03005F60
_08035158:
	.4byte gUnk_03003670
_0803515C:
	mov r0, #14
	ldrsb r0, [r6, r0]
	ldr r5, [sp, #4]
	cmp r0, r5
	beq _0803516E
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080347C8
_0803516E:
	ldrb r0, [r6, #18]
	mov r1, r8
	lsl r1, r1, #16
	str r1, [sp, #16]
	lsl r2, r7, #16
	str r2, [sp, #20]
	cmp r0, #0
	beq _08035188
	asr r0, r1, #16
	asr r1, r2, #16
	ldrb r2, [r6, #18]
	bl sub_080346C8
_08035188:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r4, #0
	mov r8, r4
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	bge _08035244
	mov r0, #2
	add r0, sp
	mov r10, r0
	ldr r1, [sp, #20]
	asr r1, r1, #16
	mov r9, r1
_080351B4:
	ldr r0, [r5, #12]
	ldr r2, [sp, #8]
	add r0, r2, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r0, #0
	blt _08035232
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r4, [sp, #16]
	asr r0, r4, #16
	add r0, r0, r1
	ldr r2, _08035274
	add r1, r2, #0
	and r0, r1
	mov r4, r10
	strh r0, [r4, #0]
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
_08035232:
	mov r0, #1
	add r8, r0
	add r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r8, r0
	blt _080351B4
_08035244:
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
_08035262:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08035274:
	.4byte 0x1FF
