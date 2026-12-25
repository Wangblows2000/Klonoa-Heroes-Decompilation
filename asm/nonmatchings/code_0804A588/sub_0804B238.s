	thumb_func_start sub_0804B238
sub_0804B238:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	asr r0, r0, #2
	lsl r1, r0, #16
	lsr r2, r1, #16
	mov r1, #16
	sub r1, r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	cmp r1, #8
	bls _0804B252
	mov r1, #8
_0804B252:
	cmp r2, #11
	bhi _0804B258
	mov r2, #12
_0804B258:
	ldr r0, _0804B280
	lsl r1, r1, #8
	orr r2, r1
	lsl r1, r2, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804B278
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0804B278:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804B280:
	.4byte 0x4000052
