	thumb_func_start sub_08064C34
sub_08064C34:
	ldr r1, _08064C50
	ldrh r0, [r1, #0]
	cmp r0, #0
	beq _08064C4E
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _08064C4E
	ldr r1, _08064C54
	mov r0, #1
	strb r0, [r1, #0]
_08064C4E:
	bx lr
_08064C50:
	.4byte gUnk_03002F9A
_08064C54:
	.4byte gUnk_03002F9C
