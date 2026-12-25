	thumb_func_start sub_0803F9D0
sub_0803F9D0:
	push {lr}
	ldr r2, _0803F9E8
	lsl r1, r1, #2
	ldrb r3, [r0, #1]
	add r1, r1, r3
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803F9E8:
	.4byte gUnk_08251A38
