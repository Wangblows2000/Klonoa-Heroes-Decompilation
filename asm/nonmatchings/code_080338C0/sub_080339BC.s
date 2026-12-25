	thumb_func_start sub_080339BC
sub_080339BC:
	ldr r0, _080339C8
	ldr r0, [r0, #0]
	lsr r0, r0, #8
	mov r1, #255
	and r0, r1
	bx lr
_080339C8:
	.4byte gUnk_03000054
