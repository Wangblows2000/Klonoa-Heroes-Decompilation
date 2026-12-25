	thumb_func_start sub_080463A0
sub_080463A0:
	push {lr}
	ldr r2, _080463B4
	ldrb r1, [r0, #3]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_080463B4:
	.4byte gUnk_08251EE8
