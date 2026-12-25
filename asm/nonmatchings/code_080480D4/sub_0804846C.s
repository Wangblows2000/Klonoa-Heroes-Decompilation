	thumb_func_start sub_0804846C
sub_0804846C:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #72]
	ldr r2, _080484E8
	add r3, r4, #0
	add r3, #47
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	ldr r0, [r0, #0]
	str r0, [r4, #16]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r1, r2, #4
	add r0, r0, r1
	ldr r0, [r0, #0]
	str r0, [r4, #20]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #8
	add r0, r0, r2
	ldr r0, [r0, #0]
	str r0, [r4, #24]
	ldr r2, [r4, #16]
	add r0, r2, #0
	cmp r2, #0
	bge _080484B6
	add r0, #31
_080484B6:
	asr r0, r0, #5
	neg r0, r0
	str r0, [r4, #28]
	ldr r0, [r4, #20]
	cmp r0, #0
	bge _080484C4
	add r0, #31
_080484C4:
	asr r0, r0, #5
	neg r0, r0
	str r0, [r4, #32]
	ldr r1, [r4, #24]
	add r0, r1, #0
	cmp r1, #0
	bge _080484D4
	add r0, #31
_080484D4:
	asr r0, r0, #5
	neg r0, r0
	str r0, [r4, #36]
	cmp r2, #0
	beq _080484EC
	mov r0, #1
	str r0, [r4, #72]
	str r2, [r4, #76]
	b _080484F0
	.align 2, 0
_080484E8:
	.4byte gUnk_0806A1D8
_080484EC:
	str r2, [r4, #72]
	str r1, [r4, #76]
_080484F0:
	mov r0, #0
	str r0, [r4, #68]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08048510
	add r0, r4, #0
	bl sub_0803ECE8
	mov r0, #3
	strb r0, [r4, #3]
_08048510:
	pop {r4}
	pop {r0}
	bx r0
