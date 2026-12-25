	thumb_func_start sub_0804366C
sub_0804366C:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _0804373E
	bl sub_08052FE0
	mov r5, #0
	mov r4, #15
	mov r0, #15
	strb r0, [r6, #0]
	mov r0, #4
	strb r0, [r6, #1]
	ldr r0, _08043724
	str r0, [r6, #60]
	strb r5, [r6, #2]
	bl sub_08054DF8
	mov r1, #3
	and r1, r0
	str r1, [r6, #76]
	mov r0, #140
	lsl r0, r0, #1
	str r0, [r6, #80]
	bl sub_08054DF8
	and r0, r4
	add r1, r6, #0
	add r1, #45
	strb r0, [r1, #0]
	cmp r0, #15
	bne _080436B2
	strb r5, [r1, #0]
_080436B2:
	mov r0, #234
	lsl r0, r0, #7
	str r0, [r6, #4]
	mov r0, #186
	lsl r0, r0, #7
	str r0, [r6, #8]
	bl sub_08054DF8
	add r4, r0, #0
	ldr r5, _08043728
	and r4, r5
	bl sub_08054DF8
	and r0, r5
	add r0, #128
	ldr r3, _0804372C
	mov r2, #255
	and r2, r4
	add r1, r2, #0
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r3
	mov r4, #0
	ldrsh r1, [r1, r4]
	mul r1, r0
	asr r1, r1, #11
	str r1, [r6, #16]
	lsl r2, r2, #1
	add r2, r2, r3
	mov r3, #0
	ldrsh r1, [r2, r3]
	mul r0, r1
	asr r0, r0, #11
	str r0, [r6, #20]
	cmp r7, #0
	bne _08043730
	bl sub_08054DF8
	mov r1, #31
	and r1, r0
	add r1, #50
	str r1, [r6, #68]
	ldr r0, [r6, #16]
	cmp r0, #0
	bge _0804370E
	add r0, #31
_0804370E:
	asr r0, r0, #5
	neg r0, r0
	str r0, [r6, #28]
	ldr r0, [r6, #20]
	cmp r0, #0
	bge _0804371C
	add r0, #31
_0804371C:
	asr r0, r0, #5
	neg r0, r0
	str r0, [r6, #32]
	b _08043734
_08043724:
	.4byte sub_08043634
_08043728:
	.4byte 0x1FF
_0804372C:
	.4byte gUnk_0806A82C
_08043730:
	mov r0, #30
	str r0, [r6, #68]
_08043734:
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r6, #48]
_0804373E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
