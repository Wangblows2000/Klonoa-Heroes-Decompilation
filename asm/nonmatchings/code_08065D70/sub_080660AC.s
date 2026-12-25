	thumb_func_start sub_080660AC
sub_080660AC:
	push {lr}
	ldr r1, _080660BC
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
	.align 2, 0
_080660BC:
	.4byte gUnk_0203F91C
