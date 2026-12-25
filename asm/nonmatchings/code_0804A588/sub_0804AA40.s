	thumb_func_start sub_0804AA40
sub_0804AA40:
	push {r4, r5, lr}
	ldr r4, [r0, #56]
	ldr r4, [r4, #4]
	ldr r5, _0804AA5C
	ldrb r4, [r4, #0]
	lsl r4, r4, #2
	add r4, r4, r5
	ldr r4, [r4, #0]
	bl _call_via_r4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0804AA5C:
	.4byte gUnk_082521FC
