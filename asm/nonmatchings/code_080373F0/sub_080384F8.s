	thumb_func_start sub_080384F8
sub_080384F8:
	push {lr}
	ldr r2, _0803850C
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803850C:
	.4byte gUnk_0825170C
