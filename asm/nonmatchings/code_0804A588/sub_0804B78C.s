	thumb_func_start sub_0804B78C
sub_0804B78C:
	push {lr}
	ldr r1, _0804B7AC
	ldr r2, _0804B7B0
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0804B7C2
	sub r2, #101
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0804B7B8
	ldr r0, _0804B7B4
	b _0804B7BA
_0804B7AC:
	.4byte gUnk_03003670
_0804B7B0:
	.4byte 0x16B
_0804B7B4:
	.4byte 0x800006FF
_0804B7B8:
	mov r0, #4
_0804B7BA:
	mov r1, #3
	bl sub_0804EDD0
	b _0804B7F0
_0804B7C2:
	cmp r0, #7
	bne _0804B7D0
	ldr r0, _0804B7CC
	b _0804B7D6
	.align 2, 0
_0804B7CC:
	.4byte 0x8000045D
_0804B7D0:
	cmp r0, #3
	bne _0804B7E4
	ldr r0, _0804B7E0
_0804B7D6:
	mov r1, #1
	bl sub_0804EDD0
	b _0804B7F0
	.align 2, 0
_0804B7E0:
	.4byte 0x8000045F
_0804B7E4:
	cmp r0, #5
	bne _0804B7F0
	ldr r0, _0804B7F4
	mov r1, #1
	bl sub_0804EDD0
_0804B7F0:
	pop {r0}
	bx r0
_0804B7F4:
	.4byte 0x8000047D
