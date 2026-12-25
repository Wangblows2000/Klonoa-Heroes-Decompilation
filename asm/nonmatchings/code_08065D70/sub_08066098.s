	thumb_func_start sub_08066098
sub_08066098:
	push {lr}
	ldr r1, _080660A8
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
	.align 2, 0
_080660A8:
	.4byte gUnk_0203F918
