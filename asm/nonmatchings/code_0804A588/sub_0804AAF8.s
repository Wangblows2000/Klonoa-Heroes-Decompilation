	thumb_func_start sub_0804AAF8
sub_0804AAF8:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r2, _0804AB08
	ldrb r0, [r2, #0]
	cmp r0, #0
	bne _0804AB0C
	mov r0, #0
	b _0804AB2C
_0804AB08:
	.4byte gUnk_03005F60
_0804AB0C:
	mov r4, #0
	mov r1, #1
	strb r1, [r5, #1]
	mov r0, #2
	strb r0, [r5, #2]
	strb r4, [r5, #3]
	strb r1, [r2, #1]
	mov r0, #122
	bl sub_08065D44
	ldr r0, _0804AB34
	mov r1, #1
	bl sub_0804ED88
	str r4, [r5, #68]
	mov r0, #1
_0804AB2C:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0804AB34:
	.4byte 0x800006FF
