	thumb_func_start sub_080550B0
sub_080550B0:
	sub sp, #4
	mov r0, #0
	str r0, [sp, #0]
	ldr r1, _080550CC
	mov r0, sp
	str r0, [r1, #0]
	ldr r0, _080550D0
	str r0, [r1, #4]
	ldr r0, _080550D4
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add sp, #4
	bx lr
	.align 2, 0
_080550CC:
	.4byte 0x40000D4
_080550D0:
	.4byte gUnk_03002E88
_080550D4:
	.4byte 0x85000040
