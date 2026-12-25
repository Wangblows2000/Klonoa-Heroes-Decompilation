	thumb_func_start sub_0803BC2C
sub_0803BC2C:
	push {lr}
	ldr r2, _0803BC40
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_0803BC40:
	.4byte gUnk_08251844
