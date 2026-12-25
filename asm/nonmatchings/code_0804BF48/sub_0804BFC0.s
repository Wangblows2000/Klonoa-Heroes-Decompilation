	thumb_func_start sub_0804BFC0
sub_0804BFC0:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	bl sub_0804B440
	mov r5, #0
	mov r6, #1
	strb r6, [r4, #2]
	strb r5, [r4, #3]
	bl sub_0804B78C
	ldr r0, _0804BFE8
	ldr r1, _0804BFEC
	add r0, r0, r1
	strb r6, [r0, #0]
	ldr r0, _0804BFF0
	strb r5, [r0, #1]
	strb r5, [r0, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0804BFE8:
	.4byte gUnk_03003670
_0804BFEC:
	.4byte 0x11D
_0804BFF0:
	.4byte gUnk_03005F60
