	thumb_func_start sub_0804FDCC
sub_0804FDCC:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804FE24
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804FE28
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804FE2C
	ldr r2, _0804FE30
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804FE34
	mov r1, #24
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #251
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r4, _0804FE38
	add r0, r4, #0
	add r0, #215
	ldrb r0, [r0, #0]
	mov r1, #3
	ldrsb r1, [r4, r1]
	mov r2, #0
	bl sub_0802E38C
	cmp r0, #0
	bne _0804FE18
	bl sub_0804F040
_0804FE18:
	ldrb r0, [r4, #1]
	add r0, #1
	strb r0, [r4, #1]
	pop {r4}
	pop {r0}
	bx r0
_0804FE24:
	.4byte 0x4000208
_0804FE28:
	.4byte sub_0804F8AC
_0804FE2C:
	.4byte 0x4000200
_0804FE30:
	.4byte 0x2003
_0804FE34:
	.4byte 0x4000004
_0804FE38:
	.4byte gUnk_03003670
