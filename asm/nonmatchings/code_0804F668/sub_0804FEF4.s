	thumb_func_start sub_0804FEF4
sub_0804FEF4:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804FF40
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FF44
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804FF48
	ldr r2, _0804FF4C
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FF50
	mov r1, #24
	bl sub_080550D8
	ldr r0, _0804FF54
	ldr r1, _0804FF58
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #251
	lsl r1, r1, #5
	bl sub_080550D8
	bl sub_08023E54
	ldr r1, _0804FF5C
	ldrb r0, [r1, #1]
	add r0, #1
	strb r0, [r1, #1]
	pop {r4}
	pop {r0}
	bx r0
_0804FF40:
	.4byte 0x4000208
_0804FF44:
	.4byte sub_0804F8AC
_0804FF48:
	.4byte 0x4000200
_0804FF4C:
	.4byte 0x2003
_0804FF50:
	.4byte 0x4000004
_0804FF54:
	.4byte 0x4000008
_0804FF58:
	.4byte 0x704
_0804FF5C:
	.4byte gUnk_03003670
