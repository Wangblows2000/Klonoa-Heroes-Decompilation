	thumb_func_start sub_0804A458
sub_0804A458:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08049AC4
	cmp r0, #0
	blt _0804A474
	ldr r0, _0804A47C
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
_0804A474:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804A47C:
	.4byte gUnk_082521AC
