	thumb_func_start sub_080398B4
sub_080398B4:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, _080398E8
	ldr r2, _080398EC
	add r0, r1, r2
	ldrb r0, [r0, #0]
	add r3, r1, #0
	cmp r0, #3
	bne _0803993A
	ldr r0, _080398F0
	add r1, r3, r0
	mov r0, #0
	strb r0, [r1, #0]
	add r0, r3, #0
	add r0, #213
	ldrb r1, [r0, #0]
	cmp r1, #6
	bgt _08039934
	cmp r1, #2
	blt _08039934
	sub r0, #3
	ldrh r0, [r0, #0]
	cmp r0, #0
	bne _080398F4
	mov r2, #1
	b _08039910
_080398E8:
	.4byte gUnk_03003670
_080398EC:
	.4byte 0x103
_080398F0:
	.4byte 0x11D
_080398F4:
	add r0, r1, #0
	mov r2, #2
	cmp r0, #2
	beq _08039910
	mov r2, #3
	cmp r0, #3
	beq _08039910
	mov r2, #4
	cmp r0, #4
	beq _08039910
	mov r2, #5
	cmp r0, #5
	beq _08039910
	mov r2, #2
_08039910:
	add r0, r3, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r3, #0
	add r1, #205
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_080534FC
	cmp r0, #0
	bgt _08039934
	ldr r0, _08039940
	mov r1, #2
	bl sub_0804ED88
_08039934:
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0803993A:
	pop {r4}
	pop {r0}
	bx r0
_08039940:
	.4byte 0x800007F7
