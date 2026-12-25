	thumb_func_start sub_08027C8C
sub_08027C8C:
	push {lr}
	ldr r3, _08027CA4
	lsl r2, r1, #1
	add r2, r2, r1
	lsl r2, r2, #2
	add r3, #4
	add r2, r2, r3
	ldr r1, [r2, #0]
	bl _call_via_r1
	pop {r1}
	bx r1
_08027CA4:
	.4byte gUnk_08068720
