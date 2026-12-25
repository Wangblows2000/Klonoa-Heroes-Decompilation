	thumb_func_start sub_08034410
sub_08034410:
	sub sp, #4
	mov r2, #0
	str r2, [sp, #0]
	ldr r0, _08034444
	mov r1, sp
	str r1, [r0, #0]
	ldr r1, _08034448
	str r1, [r0, #4]
	ldr r1, _0803444C
	str r1, [r0, #8]
	ldr r1, [r0, #8]
	str r2, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	ldr r1, _08034450
	str r1, [r0, #4]
	ldr r1, _08034454
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	ldr r0, _08034458
	strh r2, [r0, #0]
	ldr r0, _0803445C
	strh r2, [r0, #0]
	add sp, #4
	bx lr
	.align 2, 0
_08034444:
	.4byte 0x40000D4
_08034448:
	.4byte gUnk_03000078
_0803444C:
	.4byte 0x85000012
_08034450:
	.4byte gUnk_02035EC0
_08034454:
	.4byte 0x850001F8
_08034458:
	.4byte gUnk_030000C2
_0803445C:
	.4byte gUnk_030000C0
