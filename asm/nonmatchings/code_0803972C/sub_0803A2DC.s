	thumb_func_start sub_0803A2DC
sub_0803A2DC:
	push {lr}
	ldr r2, _0803A2F0
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803A2F0:
	.4byte gUnk_082517FC
