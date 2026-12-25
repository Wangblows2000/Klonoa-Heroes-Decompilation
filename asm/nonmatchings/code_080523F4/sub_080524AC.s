	thumb_func_start sub_080524AC
sub_080524AC:
	push {r4, lr}
	add r2, r0, #0
	add r4, r1, #0
	ldr r0, _080524E4
	ldr r0, [r0, #0]
	ldr r1, [r0, #8]
	add r3, r0, r1
	ldr r0, [r0, #4]
	cmp r4, r0
	bcs _080524E8
	lsl r1, r4, #4
	add r1, r1, r3
	ldrb r0, [r1, #0]
	strb r0, [r2, #0]
	ldrb r0, [r1, #1]
	lsl r0, r0, #4
	ldrb r1, [r1, #2]
	orr r0, r1
	strb r0, [r2, #1]
	mov r0, #0
	strb r0, [r2, #2]
	strb r0, [r2, #3]
	strb r0, [r2, #4]
	strb r0, [r2, #5]
	strb r0, [r2, #6]
	strb r0, [r2, #7]
	add r0, r4, #1
	b _080524EC
_080524E4:
	.4byte gUnk_082528DC
_080524E8:
	mov r0, #1
	neg r0, r0
_080524EC:
	pop {r4}
	pop {r1}
	bx r1
