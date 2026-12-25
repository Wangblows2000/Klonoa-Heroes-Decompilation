	thumb_func_start sub_08050B0C
sub_08050B0C:
	push {r4, r5, lr}
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #0
	bl sub_080550D8
	ldr r4, _08050B30
	add r0, r4, #0
	add r0, #212
	mov r5, #0
	strb r5, [r0, #0]
	bl sub_08054398
	cmp r0, #0
	blt _08050B34
	mov r0, #2
	b _08050B74
	.align 2, 0
_08050B30:
	.4byte gUnk_03003670
_08050B34:
	add r0, r4, #0
	add r0, #213
	ldrb r0, [r0, #0]
	cmp r0, #1
	beq _08050B74
	cmp r0, #1
	bgt _08050B48
	cmp r0, #0
	beq _08050B72
	b _08050B78
_08050B48:
	cmp r0, #6
	bgt _08050B78
	add r0, r4, #0
	add r0, #210
	ldrh r0, [r0, #0]
	cmp r0, #0
	bne _08050B72
	bl sub_08054110
	add r0, r4, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _08050B6E
	bl sub_0804F010
	b _08050B78
_08050B6E:
	mov r0, #1
	b _08050B74
_08050B72:
	mov r0, #5
_08050B74:
	strb r0, [r4, #0]
	strb r5, [r4, #1]
_08050B78:
	pop {r4, r5}
	pop {r0}
	bx r0
