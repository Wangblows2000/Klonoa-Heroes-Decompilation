	thumb_func_start sub_080399DC
sub_080399DC:
	push {r4, lr}
	add r4, r0, #0
	mov r0, #169
	lsl r0, r0, #2
	bl sub_0804EE18
	add r0, r4, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _080399FA
	cmp r0, #1
	beq _08039A0C
_080399FA:
	ldr r0, _08039A08
	ldrb r1, [r0, #0]
	add r1, #1
	mov r2, #0
	strb r1, [r0, #0]
	strb r2, [r0, #1]
	b _08039A10
_08039A08:
	.4byte gUnk_03003670
_08039A0C:
	bl sub_0804F040
_08039A10:
	ldr r0, _08039A2C
	mov r1, #0
	strb r1, [r0, #1]
	ldr r0, _08039A30
	ldr r2, _08039A34
	add r0, r0, r2
	strb r1, [r0, #0]
	add r0, r4, #0
	bl sub_08052FE0
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08039A2C:
	.4byte gUnk_03005F60
_08039A30:
	.4byte gUnk_03003670
_08039A34:
	.4byte 0x123
