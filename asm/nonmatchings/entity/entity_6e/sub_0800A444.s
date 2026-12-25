	thumb_func_start sub_0800A444
sub_0800A444:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0800A494
	bl sub_08052FE0
	mov r2, #0
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #110
	strb r0, [r4, #1]
	ldr r0, _0800A490
	str r0, [r4, #60]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #1
	str r0, [r4, #68]
	str r5, [r4, #72]
	str r2, [r4, #76]
	str r2, [r4, #80]
	bl sub_0800A704
	bl sub_0803466C
	add r0, r4, #0
	b _0800A496
_0800A490:
	.4byte sub_0800A344
_0800A494:
	mov r0, #0
_0800A496:
	pop {r4, r5}
	pop {r1}
	bx r1
