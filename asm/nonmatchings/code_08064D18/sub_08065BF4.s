	thumb_func_start sub_08065BF4
sub_08065BF4:
	mov r12, lr
	bl sub_08065BE8
	strb r3, [r1, #25]
	cmp r3, #0
	bne _08065C04
	bl sub_08065BCC
_08065C04:
	bx r12
