	thumb_func_start sub_080549DC
sub_080549DC:
	push {lr}
	ldr r0, _080549FC
	ldrh r1, [r0, #8]
	ldrh r0, [r0, #10]
	mov r2, #15
	and r2, r1
	cmp r2, #15
	bne _080549F6
	and r0, r2
	cmp r0, #0
	beq _080549F6
	bl sub_0804F5F8
_080549F6:
	pop {r0}
	bx r0
	.align 2, 0
_080549FC:
	.4byte gUnk_03005F60
