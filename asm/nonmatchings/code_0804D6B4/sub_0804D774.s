	thumb_func_start sub_0804D774
sub_0804D774:
	push {lr}
	ldr r2, _0804D788
	ldrb r1, [r0, #1]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0804D788:
	.4byte gUnk_082526C0
