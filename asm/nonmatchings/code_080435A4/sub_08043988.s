	thumb_func_start sub_08043988
sub_08043988:
	push {r4, lr}
	sub sp, #4
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _080439F6
	bl sub_08052FE0
	bl sub_08052684
	add r3, r0, #0
	str r3, [r4, #56]
	cmp r3, #0
	beq _080439F6
	mov r1, #0
	mov r0, #15
	strb r0, [r4, #0]
	mov r0, #5
	strb r0, [r4, #1]
	ldr r0, _08043A00
	str r0, [r4, #60]
	strb r1, [r4, #2]
	str r1, [sp, #0]
	ldr r0, _08043A04
	mov r2, sp
	str r2, [r0, #0]
	str r3, [r0, #4]
	ldr r2, _08043A08
	str r2, [r0, #8]
	ldr r0, [r0, #8]
	str r1, [r3, #0]
	str r1, [r3, #4]
	str r1, [r3, #8]
	str r1, [r3, #12]
	mov r2, #0
	strh r1, [r3, #16]
	strh r1, [r3, #18]
	strh r1, [r3, #20]
	str r1, [r4, #68]
	str r1, [r4, #72]
	str r1, [r4, #76]
	ldr r0, _08043A0C
	str r0, [r4, #80]
	ldr r0, [r4, #56]
	str r1, [r0, #32]
	str r1, [r0, #36]
	str r1, [r0, #40]
	str r1, [r0, #44]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	strb r2, [r3, #26]
_080439F6:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08043A00:
	.4byte sub_08043800
_08043A04:
	.4byte 0x40000D4
_08043A08:
	.4byte 0x85000007
_08043A0C:
	.4byte gUnk_020316C0
