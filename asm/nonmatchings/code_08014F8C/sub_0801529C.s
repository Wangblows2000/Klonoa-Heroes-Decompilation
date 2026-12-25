	thumb_func_start sub_0801529C
sub_0801529C:
	push {r4, r5, lr}
	add r4, r0, #0
	lsl r0, r1, #3
	ldr r1, _080152D8
	add r0, r0, r1
	bl sub_08059518
	ldrh r2, [r0, #0]
	add r1, r2, #0
	ldr r5, _080152DC
	cmp r1, r5
	beq _080152CC
	ldr r3, _080152E0
	cmp r1, r3
	beq _080152CC
_080152BA:
	strh r2, [r4, #0]
	add r0, #2
	add r4, #2
	ldrh r2, [r0, #0]
	add r1, r2, #0
	cmp r1, r5
	beq _080152CC
	cmp r1, r3
	bne _080152BA
_080152CC:
	ldr r1, _080152DC
	add r0, r1, #0
	strh r0, [r4, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
_080152D8:
	.4byte gUnk_08250886
_080152DC:
	.4byte 0xFFFF
_080152E0:
	.4byte 0xFFFD
