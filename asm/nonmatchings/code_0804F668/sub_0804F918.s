	thumb_func_start sub_0804F918
sub_0804F918:
	push {r4, lr}
	bl sub_0804F668
	ldr r4, _0804F958
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, _0804F95C
	bl sub_08054CF8
	mov r0, #1
	strh r0, [r4, #0]
	ldr r1, _0804F960
	ldr r2, _0804F964
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _0804F968
	mov r1, #24
	bl sub_080550D8
	ldr r4, _0804F96C
	add r0, r4, #0
	bl sub_08044EB0
	ldr r0, _0804F970
	add r1, r4, r0
	ldrb r0, [r1, #1]
	add r0, #1
	strb r0, [r1, #1]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804F958:
	.4byte 0x4000208
_0804F95C:
	.4byte sub_0804F8AC
_0804F960:
	.4byte 0x4000200
_0804F964:
	.4byte 0x2003
_0804F968:
	.4byte 0x4000004
_0804F96C:
	.4byte gUnk_03003810
_0804F970:
	.4byte 0xFFFFFE60
