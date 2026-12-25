	thumb_func_start sub_0804FC18
sub_0804FC18:
	push {r4, r5, r6, lr}
	bl sub_0804F668
	bl sub_08053CEC
	bl sub_08053D08
	ldr r6, _0804FC68
	add r0, r6, #0
	add r0, #204
	mov r1, #0
	strb r1, [r0, #0]
	add r0, #4
	strb r1, [r0, #0]
	add r0, #3
	mov r5, #1
	strb r5, [r0, #0]
	ldr r4, _0804FC6C
	strh r1, [r4, #0]
	ldr r0, _0804FC70
	bl sub_08054CF8
	strh r5, [r4, #0]
	ldr r1, _0804FC74
	ldr r2, _0804FC78
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FC7C
	mov r1, #24
	bl sub_080550D8
	bl sub_08029BA0
	ldrb r0, [r6, #1]
	add r0, #1
	strb r0, [r6, #1]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0804FC68:
	.4byte gUnk_03003670
_0804FC6C:
	.4byte 0x4000208
_0804FC70:
	.4byte sub_0804F8AC
_0804FC74:
	.4byte 0x4000200
_0804FC78:
	.4byte 0x2003
_0804FC7C:
	.4byte 0x4000004
