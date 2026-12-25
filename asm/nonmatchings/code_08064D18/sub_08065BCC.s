	thumb_func_start sub_08065BCC
sub_08065BCC:
	mov r2, #0
	strb r2, [r1, #22]
	strb r2, [r1, #26]
	ldrb r2, [r1, #24]
	cmp r2, #0
	bne _08065BDC
	mov r2, #12
	b _08065BDE
_08065BDC:
	mov r2, #3
_08065BDE:
	ldrb r3, [r1, #0]
	orr r3, r2
	strb r3, [r1, #0]
	bx lr
