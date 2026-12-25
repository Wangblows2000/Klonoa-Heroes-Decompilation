	thumb_func_start sub_08064D18
sub_08064D18:
	ldr r3, _08064D48
	mov r1, #0
	strh r1, [r3, #0]
	ldr r2, _08064D4C
	ldr r0, [r2, #0]
	strh r1, [r0, #0]
	add r0, #2
	str r0, [r2, #0]
	strh r1, [r0, #0]
	sub r0, #2
	str r0, [r2, #0]
	ldr r2, _08064D50
	ldr r0, _08064D54
	ldrb r0, [r0, #0]
	mov r1, #8
	lsl r1, r0
	ldrh r0, [r2, #0]
	bic r0, r1
	strh r0, [r2, #0]
	ldr r0, _08064D58
	ldrh r0, [r0, #0]
	strh r0, [r3, #0]
	bx lr
	.align 2, 0
_08064D48:
	.4byte 0x4000208
_08064D4C:
	.4byte gUnk_03002FA0
_08064D50:
	.4byte 0x4000200
_08064D54:
	.4byte gUnk_03002F98
_08064D58:
	.4byte gUnk_03002FA4
