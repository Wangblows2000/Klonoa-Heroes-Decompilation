	thumb_func_start Entity0A_Spawn
Entity0A_Spawn:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	mov r0, #10
	add r1, r6, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _080003F4
	ldr r0, _080003EC
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346B0
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #0
	bl sub_080347BC
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r5, #0]
	mov r0, #2
	strb r0, [r4, #2]
	add r1, r4, #0
	add r1, #68
	ldr r0, _080003F0
	str r0, [r1, #8]
	mov r0, #10
	strh r0, [r6, #28]
	strb r0, [r1, #6]
	add r0, r4, #0
	b _080003F6
	.align 2, 0
_080003EC:
	.4byte sub_080002F4
_080003F0:
	.4byte gUnk_0824FF80
_080003F4:
	mov r0, #0
_080003F6:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
