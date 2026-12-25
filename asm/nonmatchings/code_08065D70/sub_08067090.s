	thumb_func_start sub_08067090
sub_08067090:
	push {lr}
	ldr r2, [r1, #64]
	ldrb r3, [r2, #0]
	add r2, #1
	str r2, [r1, #64]
	ldr r2, _080670AC
	lsl r3, r3, #2
	add r3, r3, r2
	ldr r2, [r3, #0]
	bl _call_via_r2
	pop {r0}
	bx r0
	.align 2, 0
_080670AC:
	.4byte gUnk_0806AE30
