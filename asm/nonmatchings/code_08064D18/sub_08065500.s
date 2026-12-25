	thumb_func_start sub_08065500
sub_08065500:
	ldrb r2, [r1, #2]
	cmp r2, #3
	bcs _08065518
	lsl r2, r2, #2
	add r3, r1, r2
	ldr r2, [r1, #64]
	add r2, #4
	str r2, [r3, #68]
	ldrb r2, [r1, #2]
	add r2, #1
	strb r2, [r1, #2]
	b _080654E0
_08065518:
	b _08065470
