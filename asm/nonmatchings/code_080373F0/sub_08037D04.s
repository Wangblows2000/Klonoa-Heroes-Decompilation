	thumb_func_start sub_08037D04
sub_08037D04:
	push {lr}
	ldr r2, _08037D18
	ldrb r1, [r0, #1]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08037D18:
	.4byte gUnk_082516E0
