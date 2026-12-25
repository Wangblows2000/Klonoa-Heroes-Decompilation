	thumb_func_start sub_0804178C
sub_0804178C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r1
	add r7, r2, #0
	add r5, r3, #0
	lsl r0, r0, #16
	lsr r6, r0, #16
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08041802
	bl sub_08052FE0
	mov r1, #0
	mov r0, #6
	strb r0, [r4, #0]
	mov r0, #2
	strb r0, [r4, #1]
	mov r0, #1
	strb r0, [r4, #2]
	str r1, [r4, #68]
	mov r0, #128
	lsl r0, r0, #17
	mov r1, r8
	and r0, r1
	cmp r0, #0
	beq _080417E0
	ldr r3, _080417DC
	lsl r1, r5, #16
	lsl r2, r6, #16
	asr r0, r2, #16
	sub r0, r7, r0
	add r0, #1
	and r0, r3
	orr r1, r0
	str r1, [r4, #72]
	b _080417EC
	.align 2, 0
_080417DC:
	.4byte 0xFFFF
_080417E0:
	ldr r0, _0804180C
	lsl r1, r5, #16
	and r0, r7
	orr r1, r0
	str r1, [r4, #72]
	lsl r2, r6, #16
_080417EC:
	mov r0, r8
	str r0, [r4, #76]
	asr r0, r2, #16
	str r0, [r4, #80]
	ldr r0, [sp, #24]
	str r0, [r4, #56]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_08041802:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0804180C:
	.4byte 0xFFFF
