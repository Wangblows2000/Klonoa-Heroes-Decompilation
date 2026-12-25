	thumb_func_start sub_08049F18
sub_08049F18:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08049AC4
	cmp r0, #0
	blt _08049F34
	ldr r0, _08049F3C
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
_08049F34:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08049F3C:
	.4byte gUnk_0825217C
