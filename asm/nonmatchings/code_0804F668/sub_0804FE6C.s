	thumb_func_start sub_0804FE6C
sub_0804FE6C:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804FEA4
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FEA8
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804FEAC
	ldr r2, _0804FEB0
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FEB4
	mov r1, #24
	bl sub_080550D8
	bl sub_08027A58
	ldr r1, _0804FEB8
	ldrb r0, [r1, #1]
	add r0, #1
	strb r0, [r1, #1]
	pop {r4}
	pop {r0}
	bx r0
_0804FEA4:
	.4byte 0x4000208
_0804FEA8:
	.4byte sub_0804F8AC
_0804FEAC:
	.4byte 0x4000200
_0804FEB0:
	.4byte 0x2003
_0804FEB4:
	.4byte 0x4000004
_0804FEB8:
	.4byte gUnk_03003670
