	thumb_func_start sub_0803BE30
sub_0803BE30:
	push {lr}
	ldr r2, _0803BE44
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803BE44:
	.4byte gUnk_08251858
