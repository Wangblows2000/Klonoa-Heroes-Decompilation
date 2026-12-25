	thumb_func_start sub_0804F0AC
sub_0804F0AC:
	push {lr}
	bl sub_08054B24
	ldr r0, _0804F0D8
	ldrh r2, [r0, #8]
	ldrh r0, [r0, #10]
	ldr r1, _0804F0DC
	add r0, r1, #0
	and r0, r2
	cmp r0, r1
	bne _0804F0D4
	ldr r1, _0804F0E0
	mov r2, #0
	mov r0, #8
	strb r0, [r1, #0]
	strb r2, [r1, #1]
	mov r0, #5
	strb r0, [r1, #3]
	bl sub_08065E78
_0804F0D4:
	pop {r0}
	bx r0
_0804F0D8:
	.4byte gUnk_03005F60
_0804F0DC:
	.4byte 0x313
_0804F0E0:
	.4byte gUnk_03003670
