	thumb_func_start sub_0804F8D0
sub_0804F8D0:
	push {r4, lr}
	ldr r4, _0804F8F8
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804F8FC
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804F900
	ldr r2, _0804F904
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804F908
	mov r1, #24
	bl sub_080550D8
	pop {r4}
	pop {r0}
	bx r0
_0804F8F8:
	.4byte 0x4000208
_0804F8FC:
	.4byte sub_0804F8AC
_0804F900:
	.4byte 0x4000200
_0804F904:
	.4byte 0x2003
_0804F908:
	.4byte 0x4000004
