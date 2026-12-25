	thumb_func_start Entity73_Update
Entity73_Update:
	push {lr}
	add r1, r0, #0
	add r1, #68
	ldr r3, _0800B740
	ldrb r2, [r0, #2]
	lsl r2, r2, #2
	add r2, r2, r3
	ldr r2, [r2, #0]
	bl _call_via_r2
	pop {r0}
	bx r0
_0800B740:
	.4byte gUnk_082503F0
