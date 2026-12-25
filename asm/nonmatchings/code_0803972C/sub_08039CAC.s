	thumb_func_start sub_08039CAC
sub_08039CAC:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bne _08039CC2
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_08039CC2:
	pop {r0}
	bx r0
