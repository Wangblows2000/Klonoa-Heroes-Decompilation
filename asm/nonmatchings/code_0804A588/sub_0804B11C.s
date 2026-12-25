	thumb_func_start sub_0804B11C
sub_0804B11C:
	push {r4, lr}
	add r4, r0, #0
	ldr r3, [r4, #68]
	lsl r3, r3, #14
	lsr r3, r3, #16
	ldr r0, _0804B154
	lsl r1, r3, #8
	mov r2, #16
	sub r2, r2, r3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804B14E
	mov r0, #120
	str r0, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0804B14E:
	pop {r4}
	pop {r0}
	bx r0
_0804B154:
	.4byte 0x4000052
