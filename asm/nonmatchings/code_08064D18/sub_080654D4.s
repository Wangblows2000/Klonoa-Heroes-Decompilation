	thumb_func_start sub_080654D4
sub_080654D4:
	ldr r2, [r1, #64]
	.global _080654D6
	.thumb_func
_080654D6:
	add r3, r2, #1
	str r3, [r1, #64]
	ldrb r3, [r2, #0]
	b _080654BA
