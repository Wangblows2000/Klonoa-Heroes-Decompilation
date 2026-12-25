	thumb_func_start sub_0804C65C
sub_0804C65C:
	push {lr}
	ldr r2, _0804C670
	ldrb r1, [r0, #3]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0804C670:
	.4byte gUnk_082524E0
