	thumb_func_start sub_0804ED88
sub_0804ED88:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldr r0, _0804EDA0
	mov r2, #132
	lsl r2, r2, #1
	add r0, r0, r2
	str r4, [r0, #0]
	mov r6, #0
	ldr r5, _0804EDA4
	lsl r7, r1, #16
	b _0804EDAE
	.align 2, 0
_0804EDA0:
	.4byte gUnk_03003670
_0804EDA4:
	.4byte gUnk_082526D0
_0804EDA8:
	lsr r4, r4, #1
	add r5, #4
	add r6, #1
_0804EDAE:
	cmp r6, #31
	bgt _0804EDC8
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _0804EDC4
	ldr r0, [r5, #0]
	lsr r1, r7, #16
	bl sub_08065EEC
	b _0804EDA8
_0804EDC4:
	cmp r4, #0
	bne _0804EDA8
_0804EDC8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
