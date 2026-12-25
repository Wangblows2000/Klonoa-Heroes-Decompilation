	thumb_func_start sub_08064C58
sub_08064C58:
	add r2, r1, #0
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #3
	bhi _08064C8C
	ldr r0, _08064C7C
	strb r1, [r0, #0]
	ldr r1, _08064C80
	ldrb r0, [r0, #0]
	lsl r0, r0, #2
	ldr r3, _08064C84
	add r0, r0, r3
	str r0, [r1, #0]
	ldr r0, _08064C88
	str r0, [r2, #0]
	mov r0, #0
	b _08064C8E
	.align 2, 0
_08064C7C:
	.4byte gUnk_03002F98
_08064C80:
	.4byte gUnk_03002FA0
_08064C84:
	.4byte 0x4000100
_08064C88:
	.4byte sub_08064C34
_08064C8C:
	mov r0, #1
_08064C8E:
	bx lr
