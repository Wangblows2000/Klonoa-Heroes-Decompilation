	thumb_func_start sub_0802E2B8
sub_0802E2B8:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r7, r1, #0
	add r6, r2, #0
	add r4, r3, #0
	cmp r4, #0
	bne _0802E2C8
	ldr r4, _0802E2EC
_0802E2C8:
	add r0, r4, #0
	bl sub_0802CDA8
	add r4, r4, r0
	add r0, r4, #0
	bl sub_0802CDC0
	cmp r0, #0
	beq _0802E320
	cmp r5, #8
	bgt _0802E2F0
	add r0, r5, #0
	add r1, r7, #0
	add r2, r6, #0
	bl sub_0802E1D8
	b _0802E2FA
	.align 2, 0
_0802E2EC:
	.4byte gUnk_02000000
_0802E2F0:
	sub r5, #10
	add r0, r5, #0
	add r1, r6, #0
	bl sub_0802E218
_0802E2FA:
	add r4, r0, #0
	cmp r4, #0
	beq _0802E320
	add r0, r4, #0
	bl sub_0802CD9C
	mov r0, #1
	bl sub_0802CEA4
	add r0, r5, #0
	bl sub_0802CE90
	bl sub_0802CFA0
	mov r0, #1
	bl sub_0802D000
	add r0, r4, #0
	b _0802E322
_0802E320:
	mov r0, #0
_0802E322:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
