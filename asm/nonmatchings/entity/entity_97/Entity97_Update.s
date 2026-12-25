	thumb_func_start Entity97_Update
Entity97_Update:
	push {lr}
	ldr r2, _08000A84
	ldrb r1, [r0, #2]
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r0}
	bx r0
_08000A84:
	.4byte gUnk_0824FFE8
