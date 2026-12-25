	thumb_func_start sub_08034D20
sub_08034D20:
	push {r4, r5, r6, r7, lr}
	add r2, r0, #0
	add r6, r1, #0
	ldr r1, _08034DA0
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _08034D34
	ldrb r0, [r1, #2]
	cmp r0, #0
	beq _08034DE6
_08034D34:
	ldr r0, _08034DA4
	mov r5, #0
	strh r5, [r0, #0]
	ldr r0, _08034DA8
	strh r5, [r0, #0]
	ldrh r1, [r2, #20]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _08034DE6
	ldr r4, _08034DAC
	and r4, r1
	strh r4, [r2, #20]
	ldrb r0, [r2, #13]
	add r0, #1
	strb r0, [r2, #13]
	ldr r1, [r2, #8]
	lsl r0, r0, #24
	asr r0, r0, #24
	ldrb r1, [r1, #2]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r0, r1
	blt _08034DE6
	ldr r3, _08034DB0
	and r3, r4
	mov r0, #64
	orr r3, r0
	orr r3, r5
	strh r3, [r2, #20]
	strb r5, [r2, #13]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r3
	cmp r0, #0
	beq _08034DB4
	ldrb r0, [r2, #12]
	sub r0, #1
	strb r0, [r2, #12]
	lsl r0, r0, #24
	cmp r0, #0
	bne _08034D8E
	mov r0, #128
	orr r3, r0
	strh r3, [r2, #20]
_08034D8E:
	mov r0, #12
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bge _08034DDE
	ldr r0, [r2, #4]
	ldrb r0, [r0, #2]
	sub r0, #1
	strb r0, [r2, #12]
	b _08034DDE
_08034DA0:
	.4byte gUnk_03005F60
_08034DA4:
	.4byte gUnk_030000C2
_08034DA8:
	.4byte gUnk_030000C0
_08034DAC:
	.4byte 0xFFBF
_08034DB0:
	.4byte 0xFF7F
_08034DB4:
	ldrb r0, [r2, #12]
	add r0, #1
	strb r0, [r2, #12]
	mov r1, #12
	ldrsb r1, [r2, r1]
	ldr r4, [r2, #4]
	mov r7, #2
	ldrsh r0, [r4, r7]
	sub r0, #1
	cmp r1, r0
	bne _08034DD0
	mov r0, #128
	orr r3, r0
	strh r3, [r2, #20]
_08034DD0:
	mov r1, #12
	ldrsb r1, [r2, r1]
	mov r3, #2
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _08034DDE
	strb r5, [r2, #12]
_08034DDE:
	add r0, r2, #0
	add r1, r6, #0
	bl sub_0803480C
_08034DE6:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
