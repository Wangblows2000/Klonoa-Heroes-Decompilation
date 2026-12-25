	thumb_func_start sub_0800A788
sub_0800A788:
	push {r4, lr}
	sub sp, #4
	ldr r3, _0800A7C0
	ldr r1, _0800A7C4
	ldr r0, [r3, #0]
	str r0, [r1, #0]
	add r0, r3, #0
	add r0, #8
	str r0, [r1, #4]
	ldr r0, _0800A7C8
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	mov r2, #0
	str r2, [sp, #0]
	mov r0, sp
	str r0, [r1, #0]
	mov r4, #132
	lsl r4, r4, #1
	add r0, r3, r4
	str r0, [r1, #4]
	ldr r0, _0800A7CC
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	str r2, [r3, #4]
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
_0800A7C0:
	.4byte gUnk_020316C0
_0800A7C4:
	.4byte 0x40000D4
_0800A7C8:
	.4byte 0x84000040
_0800A7CC:
	.4byte 0x85000040
