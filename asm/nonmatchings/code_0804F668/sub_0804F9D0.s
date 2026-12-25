	thumb_func_start sub_0804F9D0
sub_0804F9D0:
	push {r4, r5, lr}
	bl sub_0804F668
	ldr r4, _0804FA20
	mov r5, #0
	strh r5, [r4, #0]
	ldr r0, _0804FA24
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	bl sub_08065E78
	ldr r4, _0804FA28
	add r0, r4, #0
	add r0, #204
	strb r5, [r0, #0]
	bl sub_08044F84
	ldr r1, _0804FA2C
	ldr r2, _0804FA30
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FA34
	mov r1, #24
	bl sub_080550D8
	add r0, r4, #0
	bl sub_0804F7DC
	ldrb r0, [r4, #1]
	add r0, #1
	strb r0, [r4, #1]
	mov r0, #0
	bl sub_08065D44
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804FA20:
	.4byte 0x4000208
_0804FA24:
	.4byte sub_0804F8AC
_0804FA28:
	.4byte gUnk_03003670
_0804FA2C:
	.4byte 0x4000200
_0804FA30:
	.4byte 0x2043
_0804FA34:
	.4byte 0x4000004
