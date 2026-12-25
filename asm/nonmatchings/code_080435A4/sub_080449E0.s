	thumb_func_start sub_080449E0
sub_080449E0:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	cmp r0, #1
	bne _080449F8
	ldr r0, _080449F4
	bl sub_0804EE18
	b _08044A00
	.align 2, 0
_080449F4:
	.4byte 0x800007FF
_080449F8:
	mov r0, #169
	lsl r0, r0, #2
	bl sub_0804EE18
_08044A00:
	ldr r0, [r4, #80]
	cmp r0, #6
	bhi _08044A7C
	lsl r0, r0, #2
	ldr r1, _08044A10
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08044A10:
	.4byte _08044A14
_08044A14:
	.4byte _08044A30
	.4byte _08044A40
	.4byte _08044A4C
	.4byte _08044A5C
	.4byte _08044A62
	.4byte _08044A68
	.4byte _08044A6E
_08044A30:
	ldr r0, _08044A3C
	mov r2, #129
	lsl r2, r2, #1
	add r1, r0, r2
	b _08044A74
	.align 2, 0
_08044A3C:
	.4byte gUnk_03003670
_08044A40:
	ldr r0, _08044A48
	ldrb r1, [r0, #0]
	add r1, #1
	b _08044A76
_08044A48:
	.4byte gUnk_03003670
_08044A4C:
	ldr r1, _08044A58
	ldrb r0, [r1, #1]
	add r0, #1
	strb r0, [r1, #1]
	b _08044A7C
	.align 2, 0
_08044A58:
	.4byte gUnk_03003670
_08044A5C:
	bl sub_0804F5D8
	b _08044A7C
_08044A62:
	bl sub_0804F040
	b _08044A7C
_08044A68:
	bl sub_0804F5F8
	b _08044A7C
_08044A6E:
	ldr r0, _08044A8C
	add r1, r0, #0
	add r1, #214
_08044A74:
	ldrb r1, [r1, #0]
_08044A76:
	mov r2, #0
	strb r1, [r0, #0]
	strb r2, [r0, #1]
_08044A7C:
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #0
	bl sub_080550D8
	pop {r4}
	pop {r0}
	bx r0
_08044A8C:
	.4byte gUnk_03003670
