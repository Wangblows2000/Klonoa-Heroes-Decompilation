	thumb_func_start sub_0804FA38
sub_0804FA38:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804FA80
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FA84
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	bl sub_08065E78
	bl sub_080451A4
	ldr r1, _0804FA88
	ldr r2, _0804FA8C
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FA90
	mov r1, #24
	bl sub_080550D8
	ldr r2, _0804FA94
	add r0, r2, #0
	add r0, #216
	mov r1, #0
	strh r1, [r0, #0]
	add r0, #2
	strh r1, [r0, #0]
	ldrb r0, [r2, #1]
	add r0, #1
	strb r0, [r2, #1]
	pop {r4}
	pop {r0}
	bx r0
_0804FA80:
	.4byte 0x4000208
_0804FA84:
	.4byte sub_0804F8AC
_0804FA88:
	.4byte 0x4000200
_0804FA8C:
	.4byte 0x2003
_0804FA90:
	.4byte 0x4000004
_0804FA94:
	.4byte gUnk_03003670
