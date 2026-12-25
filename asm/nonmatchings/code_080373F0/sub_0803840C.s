	thumb_func_start sub_0803840C
sub_0803840C:
	push {lr}
	ldr r2, _08038420
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08038420:
	.4byte gUnk_08251700
