	thumb_func_start sub_0804F974
sub_0804F974:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804F9B8
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804F9BC
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	bl sub_08065E78
	bl sub_08044BD0
	ldr r1, _0804F9C0
	ldr r2, _0804F9C4
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804F9C8
	mov r1, #24
	bl sub_080550D8
	ldr r4, _0804F9CC
	add r0, r4, #0
	bl sub_0804F7DC
	ldrb r0, [r4, #1]
	add r0, #1
	strb r0, [r4, #1]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804F9B8:
	.4byte 0x4000208
_0804F9BC:
	.4byte sub_0804F8AC
_0804F9C0:
	.4byte 0x4000200
_0804F9C4:
	.4byte 0x2043
_0804F9C8:
	.4byte 0x4000004
_0804F9CC:
	.4byte gUnk_03003670
