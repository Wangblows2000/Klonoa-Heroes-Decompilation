	thumb_func_start sub_08054C38
sub_08054C38:
	push {r4, lr}
	bl m4aSoundVSync
	ldr r0, _08054C58
	ldr r1, _08054C5C
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _08054C72
	cmp r0, #1
	bne _08054C60
	bl sub_08064BD0
	b _08054C68
_08054C58:
	.4byte gUnk_03003670
_08054C5C:
	.4byte 0x121
_08054C60:
	cmp r0, #2
	bne _08054C68
	bl sub_08064BE0
_08054C68:
	ldr r0, _08054CD4
	ldr r2, _08054CD8
	add r1, r0, r2
	mov r0, #0
	strb r0, [r1, #0]
_08054C72:
	ldr r3, _08054CDC
	mov r0, #0
	str r0, [r3, #0]
	str r0, [r3, #4]
	str r0, [r3, #8]
	ldr r0, [r3, #8]
	ldr r2, _08054CD4
	mov r4, #196
	lsl r4, r4, #1
	add r0, r2, r4
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #1
	bne _08054CBA
	add r4, #1
	add r0, r2, r4
	ldrb r0, [r0, #0]
	and r1, r0
	lsl r1, r1, #24
	asr r1, r1, #22
	sub r4, #25
	add r0, r2, r4
	add r0, r1, r0
	ldr r0, [r0, #0]
	str r0, [r3, #0]
	add r4, #8
	add r0, r2, r4
	add r0, r1, r0
	ldr r0, [r0, #0]
	str r0, [r3, #4]
	add r4, #8
	add r0, r2, r4
	add r1, r1, r0
	ldr r0, [r1, #0]
	str r0, [r3, #8]
	ldr r0, [r3, #8]
_08054CBA:
	bl sub_08064B88
	ldr r1, _08054CE0
	add r1, #80
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	bl sub_08054BD8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08054CD4:
	.4byte gUnk_03003670
_08054CD8:
	.4byte 0x121
_08054CDC:
	.4byte 0x40000B0
_08054CE0:
	.4byte gUnk_03005F60
