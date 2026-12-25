	thumb_func_start sub_080320D8
sub_080320D8:
	push {r4, r5, lr}
	add r2, r0, #0
	add r2, #180
	ldr r2, [r2, #0]
	ldrh r5, [r2, #0]
	mov r3, #255
	lsr r2, r5, #8
	ldr r4, _08032100
	lsl r2, r2, #2
	add r2, r2, r4
	ldr r2, [r2, #0]
	and r3, r5
	lsl r3, r3, #2
	add r3, r3, r2
	ldr r2, [r3, #0]
	bl _call_via_r2
	pop {r4, r5}
	pop {r1}
	bx r1
_08032100:
	.4byte gUnk_0825135C
