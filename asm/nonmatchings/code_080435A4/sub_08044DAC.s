	thumb_func_start sub_08044DAC
sub_08044DAC:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #72]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #72]
	cmp r1, #0
	bne _08044DC2
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_08044DC2:
	pop {r0}
	bx r0
