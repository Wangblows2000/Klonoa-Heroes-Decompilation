	thumb_func_start sub_0804C914
sub_0804C914:
	push {lr}
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r2, [r0, #56]
	ldr r2, [r2, #4]
	ldr r3, _0804C930
	ldrb r2, [r2, #0]
	lsl r2, r2, #2
	add r2, r2, r3
	ldr r2, [r2, #0]
	bl _call_via_r2
	pop {r0}
	bx r0
_0804C930:
	.4byte gUnk_082524E8
