	thumb_func_start sub_0805578C
sub_0805578C:
	push {r4, r5, r6, lr}
	ldr r0, _080557F8
	mov r1, #133
	lsl r1, r1, #3
	add r4, r0, r1
	ldrh r1, [r4, #0]
	mov r2, #7
	and r2, r1
	sub r1, r2, #1
	add r3, r0, #0
	cmp r1, #1
	bls _080557F2
	cmp r2, #4
	beq _080557F2
	add r6, r3, #0
	add r5, r4, #0
	mov r4, #1
_080557AE:
	ldr r0, [r6, #4]
	cmp r0, #0
	bne _080557C2
	ldrh r1, [r5, #0]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _080557C2
	str r2, [r6, #4]
_080557C2:
	ldr r0, [r3, #4]
	cmp r0, #1
	bne _080557D6
	ldrh r1, [r5, #0]
	mov r2, #2
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _080557D6
	str r2, [r3, #4]
_080557D6:
	ldr r0, [r3, #4]
	cmp r0, #2
	bne _080557EC
	ldrh r1, [r5, #0]
	mov r0, #4
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	bne _080557EC
	str r0, [r3, #4]
_080557EC:
	sub r4, #1
	cmp r4, #0
	bge _080557AE
_080557F2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080557F8:
	.4byte gUnk_030069D0
