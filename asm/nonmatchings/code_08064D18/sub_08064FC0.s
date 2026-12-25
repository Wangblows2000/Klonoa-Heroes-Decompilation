	thumb_func_start sub_08064FC0
sub_08064FC0:
	push {r4, r5, r6, lr}
	add r5, r1, #0
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r6, #0
	b _08064FD2
_08064FCC:
	add r0, r6, #1
	lsl r0, r0, #24
	lsr r6, r0, #24
_08064FD2:
	cmp r6, #2
	bhi _08064FF6
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08064E8C
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _08064FCC
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08064F68
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _08064FCC
_08064FF6:
	add r0, r2, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
