	thumb_func_start sub_08037CEC
sub_08037CEC:
	push {lr}
	ldr r2, _08037D00
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08037D00:
	.4byte gUnk_082516D4
