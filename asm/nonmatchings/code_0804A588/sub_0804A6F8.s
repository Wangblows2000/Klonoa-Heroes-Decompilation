	thumb_func_start sub_0804A6F8
sub_0804A6F8:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08049AC4
	cmp r0, #0
	blt _0804A714
	ldr r0, _0804A71C
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
_0804A714:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804A71C:
	.4byte gUnk_082521C4
