	thumb_func_start sub_080670B0
sub_080670B0:
	push {lr}
	ldr r2, _080670C0
	ldr r2, [r2, #0]
	bl _call_via_r2
	pop {r0}
	bx r0
	.align 2, 0
_080670C0:
	.4byte gUnk_0203F890
