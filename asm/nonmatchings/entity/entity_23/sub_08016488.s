	thumb_func_start sub_08016488
sub_08016488:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	bl sub_080249C8
	ldrh r1, [r5, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _080164B6
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _080164B6
	ldr r0, [r5, #8]
	cmp r0, #0
	beq _080164B6
	add r1, r4, #4
	mov r2, #0
	bl sub_08035B0C
_080164B6:
	pop {r4, r5}
	pop {r0}
	bx r0
