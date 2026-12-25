	thumb_func_start sub_08046240
sub_08046240:
	push {lr}
	ldr r2, _08046254
	ldrb r1, [r0, #3]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08046254:
	.4byte gUnk_08251EE0
