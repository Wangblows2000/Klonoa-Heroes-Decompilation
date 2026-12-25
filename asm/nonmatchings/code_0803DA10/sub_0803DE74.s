	thumb_func_start sub_0803DE74
sub_0803DE74:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r6, r0, #0
	ldr r0, [r6, #56]
	ldr r1, [r0, #32]
	mov r9, r1
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r8, r0
	mov r7, #0
	mov r5, #0
	mov r4, r9
	add r4, #64
_0803DE98:
	mov r0, sp
	mov r1, r8
	add r2, r5, #0
	bl sub_080597EC
	mov r0, sp
	ldr r1, _0803DEB4
	bl sub_0803DB9C
	cmp r0, #1
	bne _0803DEBC
	ldr r0, _0803DEB8
	strh r0, [r4, #10]
	b _0803DF02
_0803DEB4:
	.4byte gUnk_08069B98
_0803DEB8:
	.4byte 0xFFFF
_0803DEBC:
	mov r0, sp
	mov r1, #0
	bl sub_080595A4
	strh r0, [r4, #0]
	mov r0, sp
	mov r1, #1
	bl sub_080595A4
	strh r0, [r4, #2]
	mov r0, sp
	mov r1, #2
	bl sub_080595A4
	strh r0, [r4, #4]
	mov r0, sp
	mov r1, #3
	bl sub_080595A4
	strh r0, [r4, #6]
	mov r0, sp
	mov r1, #4
	bl sub_080595A4
	strh r0, [r4, #8]
	mov r0, sp
	mov r1, #16
	bl sub_080595A4
	strh r0, [r4, #10]
	mov r0, #10
	ldrsh r1, [r4, r0]
	mov r0, #1
	lsl r0, r1
	orr r7, r0
_0803DF02:
	add r4, #12
	add r5, #1
	cmp r5, #1
	ble _0803DE98
	mov r1, r9
	str r7, [r1, #56]
	ldr r2, [r6, #56]
	ldr r0, [r2, #44]
	ldr r1, _0803DF44
	and r0, r1
	str r0, [r2, #44]
	add r0, r6, #0
	mov r1, #1
	mov r2, #3
	mov r3, #0
	bl sub_0803DBD4
	add r1, r0, #0
	cmp r1, #0
	beq _0803DF36
	ldr r1, [r6, #56]
	ldr r2, [r1, #44]
	mov r3, #192
	lsl r3, r3, #4
	orr r2, r3
	str r2, [r1, #44]
_0803DF36:
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0803DF44:
	.4byte 0xFFFFF3FF
