	thumb_func_start sub_0803972C
sub_0803972C:
	push {r4, lr}
	add r4, r0, #0
	bl sub_080395D0
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08039746
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08039746:
	pop {r4}
	pop {r0}
	bx r0
