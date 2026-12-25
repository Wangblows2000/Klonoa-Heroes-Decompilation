	thumb_func_start sub_0803DAF4
sub_0803DAF4:
	push {lr}
	ldr r2, _0803DB08
	ldrb r1, [r0, #3]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803DB08:
	.4byte gUnk_0825195C
