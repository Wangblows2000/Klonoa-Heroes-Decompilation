	thumb_func_start sub_0804B1C0
sub_0804B1C0:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, [r4, #68]
	lsl r1, r1, #14
	lsr r1, r1, #16
	ldr r5, _0804B22C
	mov r0, #16
	sub r0, r0, r1
	lsl r0, r0, #8
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804B224
	ldr r0, _0804B230
	ldr r1, [r4, #76]
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, [r4, #76]
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0804B234
	mov r2, #143
	lsl r2, r2, #1
	add r1, r0, r2
	mov r0, #1
	strb r0, [r1, #0]
	add r0, r5, #0
	mov r1, #16
	bl sub_080550D8
	bl sub_0804B178
	mov r0, #48
	str r0, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0804B224:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804B22C:
	.4byte 0x4000052
_0804B230:
	.4byte 0x4000048
_0804B234:
	.4byte gUnk_03003670
