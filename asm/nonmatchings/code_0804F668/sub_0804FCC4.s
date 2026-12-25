	thumb_func_start sub_0804FCC4
sub_0804FCC4:
	push {r4, lr}
	ldr r0, _0804FD2C
	bl sub_0804EE18
	bl sub_0804F668
	ldr r4, _0804FD30
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FD34
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804FD38
	ldr r2, _0804FD3C
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FD40
	mov r1, #24
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #131
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r4, _0804FD44
	add r0, r4, #0
	add r0, #208
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r4, #0
	add r1, #209
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r2, r4, #0
	add r2, #215
	ldrb r2, [r2, #0]
	mov r3, #0
	bl sub_0802E2B8
	ldrb r0, [r4, #1]
	add r0, #1
	strb r0, [r4, #1]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804FD2C:
	.4byte 0x800007FF
_0804FD30:
	.4byte 0x4000208
_0804FD34:
	.4byte sub_0804F8AC
_0804FD38:
	.4byte 0x4000200
_0804FD3C:
	.4byte 0x2003
_0804FD40:
	.4byte 0x4000004
_0804FD44:
	.4byte gUnk_03003670
