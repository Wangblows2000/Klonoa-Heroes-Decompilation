	thumb_func_start sub_080380FC
sub_080380FC:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bgt _08038112
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_08038112:
	pop {r0}
	bx r0
