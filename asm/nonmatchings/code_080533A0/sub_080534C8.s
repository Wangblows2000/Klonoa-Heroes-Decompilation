	thumb_func_start sub_080534C8
sub_080534C8:
	push {r4, r5, lr}
	add r3, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	cmp r3, #9
	bgt _080534DC
	sub r1, r3, #1
	lsl r1, r1, #3
	add r2, r1, r4
	b _080534E4
_080534DC:
	add r1, r3, #0
	sub r1, #11
	lsl r1, r1, #3
	add r2, r1, #7
_080534E4:
	ldr r1, _080534F8
	add r1, r2, r1
	mov r2, #1
	lsl r2, r5
	ldrb r3, [r1, #0]
	orr r2, r3
	strb r2, [r1, #0]
	pop {r4, r5}
	pop {r1}
	bx r1
_080534F8:
	.4byte gUnk_0202D000
