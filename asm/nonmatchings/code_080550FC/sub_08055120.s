	thumb_func_start sub_08055120
sub_08055120:
	ldr r1, _08055134
	ldr r0, _08055138
	str r0, [r1, #0]
	mov r0, #128
	lsl r0, r0, #19
	str r0, [r1, #4]
	ldr r0, _0805513C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	bx lr
_08055134:
	.4byte 0x40000D4
_08055138:
	.4byte gUnk_03002E88
_0805513C:
	.4byte 0x80000030
