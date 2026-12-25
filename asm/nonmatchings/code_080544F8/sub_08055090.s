	thumb_func_start sub_08055090
sub_08055090:
	ldr r1, _080550A4
	ldr r0, _080550A8
	str r0, [r1, #0]
	mov r0, #160
	lsl r0, r0, #19
	str r0, [r1, #4]
	ldr r0, _080550AC
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	bx lr
_080550A4:
	.4byte 0x40000D4
_080550A8:
	.4byte gUnk_03002A88
_080550AC:
	.4byte 0x80000200
