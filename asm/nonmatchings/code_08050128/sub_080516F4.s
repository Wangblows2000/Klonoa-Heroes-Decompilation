	thumb_func_start sub_080516F4
sub_080516F4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r6, r0, #0
	str r2, [sp, #0]
	str r3, [sp, #4]
	add r5, r1, #0
	add r4, r5, #0
	ldr r0, [r5, #28]
	mov r10, r0
	ldr r7, [r5, #40]
	str r5, [r6, #0]
	ldr r0, [r5, #4]
	cmp r0, #0
	beq _0805171A
	add r0, r5, r0
_0805171A:
	str r0, [r6, #4]
	mov r1, #20
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bge _08051726
	add r0, #7
_08051726:
	asr r0, r0, #3
	str r0, [r6, #12]
	ldrh r0, [r5, #20]
	strh r0, [r6, #16]
	ldrh r1, [r5, #22]
	strh r1, [r6, #18]
	mov r2, sp
	ldrb r2, [r2, #4]
	strb r2, [r6, #20]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #128
	lsl r2, r2, #1
	cmp r0, r2
	bgt _08051750
	lsl r0, r1, #16
	asr r0, r0, #16
	cmp r0, r2
	bgt _08051750
	mov r0, #0
	b _08051752
_08051750:
	mov r0, #1
_08051752:
	strb r0, [r6, #21]
	ldrh r0, [r5, #56]
	strb r0, [r6, #22]
	ldrh r0, [r5, #58]
	strb r0, [r6, #23]
	ldrh r0, [r5, #60]
	strh r0, [r6, #24]
	ldrh r0, [r5, #62]
	strh r0, [r6, #26]
	ldr r1, [r5, #8]
	add r1, r4, r1
	ldr r0, [sp, #48]
	lsl r0, r0, #5
	add r1, r1, r0
	mov r9, r1
	ldr r0, [r5, #12]
	add r0, r0, r4
	mov r8, r0
	bl sub_080524F4
	ldr r1, [r5, #36]
	add r1, r1, r0
	ldr r0, [r5, #32]
	cmp r0, #0
	beq _08051788
	ldr r0, [r5, #16]
	add r0, r4, r0
_08051788:
	str r0, [r6, #8]
	cmp r7, #0
	beq _080517B2
	ldr r0, [r5, #36]
	cmp r0, #0
	beq _080517B2
	ldr r4, _08051824
	add r0, r1, #0
	add r1, r4, #0
	bl sub_0804E428
	ldr r2, _08051828
	str r4, [r2, #0]
	ldr r3, [sp, #0]
	str r3, [r2, #4]
	lsr r0, r7, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
_080517B2:
	mov r0, r10
	cmp r0, #0
	beq _080517D8
	ldr r0, [r5, #12]
	cmp r0, #0
	beq _080517D8
	ldr r2, _08051828
	mov r1, r8
	str r1, [r2, #0]
	ldr r3, [sp, #0]
	add r0, r3, r7
	str r0, [r2, #4]
	mov r1, r10
	lsr r0, r1, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
_080517D8:
	ldr r2, [sp, #52]
	cmp r2, #0
	beq _080517E8
	ldr r0, [sp, #44]
	mov r1, #0
	mov r3, r9
	bl sub_08054FD4
_080517E8:
	ldr r3, [sp, #40]
	cmp r3, #0
	beq _08051814
	ldr r0, [r5, #4]
	cmp r0, #0
	beq _08051814
	ldr r2, _08051828
	ldr r0, [r6, #4]
	str r0, [r2, #0]
	ldr r1, [sp, #4]
	lsl r0, r1, #11
	mov r3, #192
	lsl r3, r3, #19
	add r0, r0, r3
	str r0, [r2, #4]
	ldr r1, [sp, #40]
	lsr r0, r1, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
_08051814:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08051824:
	.4byte gUnk_02020000
_08051828:
	.4byte 0x40000D4
