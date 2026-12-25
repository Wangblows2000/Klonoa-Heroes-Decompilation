	thumb_func_start sub_08007954
sub_08007954:
	push {r4, r5, r6, r7, lr}
	sub sp, #32
	add r7, r1, #0
	add r4, r2, #0
	ldr r1, [r0, #8]
	add r6, r0, r1
	mov r5, sp
	add r5, #2
	add r6, #2
	cmp r4, #15
	beq _08007988
	mov r0, #15
	sub r0, r0, r4
	lsl r3, r0, #1
	ldr r2, _080079B4
	lsl r0, r4, #1
	add r0, r6, r0
	str r0, [r2, #0]
	str r5, [r2, #4]
	lsr r0, r3, #1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	add r5, r5, r3
_08007988:
	cmp r4, #0
	beq _080079A0
	lsl r3, r4, #1
	ldr r2, _080079B4
	str r6, [r2, #0]
	str r5, [r2, #4]
	lsr r0, r3, #1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
_080079A0:
	add r0, r7, #0
	mov r1, #0
	mov r2, sp
	bl sub_08054FA8
	add sp, #32
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080079B4:
	.4byte 0x40000D4
