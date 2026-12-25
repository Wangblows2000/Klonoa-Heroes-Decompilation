	thumb_func_start sub_080498C0
sub_080498C0:
	push {lr}
	ldr r2, _080498D4
	ldrb r1, [r0, #3]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_080498D4:
	.4byte gUnk_0825212C
