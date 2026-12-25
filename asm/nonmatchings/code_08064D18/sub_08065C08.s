	thumb_func_start sub_08065C08
sub_08065C08:
	mov r12, lr
	bl sub_08065BE8
	strb r3, [r1, #23]
	cmp r3, #0
	bne _08065C18
	bl sub_08065BCC
_08065C18:
	bx r12
