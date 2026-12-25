	thumb_func_start sub_0804B3D0
sub_0804B3D0:
	push {r4, lr}
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0804B426
	bl sub_08052FE0
	mov r1, #0
	mov r0, #9
	strb r0, [r4, #0]
	mov r0, #1
	strb r0, [r4, #1]
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #5
	orr r0, r1
	str r0, [r4, #48]
	ldr r2, _0804B42C
	ldr r0, _0804B430
	add r3, r2, r0
	ldrb r0, [r3, #0]
	cmp r0, #0
	beq _0804B426
	add r0, r2, #0
	add r0, #204
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #24
	add r0, #1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #16
	orr r1, r0
	ldrb r0, [r3, #0]
	sub r0, #1
	orr r1, r0
	add r0, r4, #0
	bl sub_0804AB38
_0804B426:
	pop {r4}
	pop {r0}
	bx r0
_0804B42C:
	.4byte gUnk_03003670
_0804B430:
	.4byte 0x11F
