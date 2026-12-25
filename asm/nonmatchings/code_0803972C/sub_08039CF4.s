	thumb_func_start sub_08039CF4
sub_08039CF4:
	push {lr}
	ldr r2, _08039D08
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08039D08:
	.4byte gUnk_082517A8
