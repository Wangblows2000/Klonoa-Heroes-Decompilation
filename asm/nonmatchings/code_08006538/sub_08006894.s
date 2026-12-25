	thumb_func_start sub_08006894
sub_08006894:
	push {r4, lr}
	add r2, r0, #0
	ldr r4, [r2, #0]
	mov r0, #31
	and r4, r0
	ldr r3, [r2, #8]
	and r3, r0
	cmp r1, #7
	bls _080068A8
	b _08006A30
_080068A8:
	lsl r0, r1, #2
	ldr r1, _080068B4
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_080068B4:
	.4byte _080068B8
_080068B8:
	.4byte _080068D8
	.4byte _080068F0
	.4byte _08006924
	.4byte _08006948
	.4byte _0800697C
	.4byte _080069A0
	.4byte _080069D4
	.4byte _080069FA
_080068D8:
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #3
	beq _08006992
	cmp r1, #8
	beq _08006992
	b _080069F2
_080068F0:
	add r0, r4, r3
	cmp r0, #31
	bgt _0800690C
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006908
	b _08006A24
_08006908:
	.4byte gUnk_08068164
_0800690C:
	ldr r0, [r2, #0]
	add r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006920
	b _08006A24
	.align 2, 0
_08006920:
	.4byte gUnk_08068174
_08006924:
	ldr r0, [r2, #0]
	add r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #5
	bne _08006938
	b _08006A30
_08006938:
	cmp r1, #10
	bne _0800693E
	b _08006A30
_0800693E:
	cmp r1, #3
	beq _080069F2
	cmp r1, #8
	beq _080069F2
	b _08006992
_08006948:
	cmp r4, r3
	bge _08006964
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006960
	b _08006A24
	.align 2, 0
_08006960:
	.4byte gUnk_08068184
_08006964:
	ldr r0, [r2, #0]
	add r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006978
	b _08006A24
	.align 2, 0
_08006978:
	.4byte gUnk_08068194
_0800697C:
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #5
	beq _08006992
	cmp r1, #10
	bne _08006996
_08006992:
	mov r0, #6
	b _08006A32
_08006996:
	cmp r1, #4
	beq _080069F6
	cmp r1, #9
	beq _080069F6
	b _08006A30
_080069A0:
	add r0, r4, r3
	cmp r0, #31
	bgt _080069BC
	ldr r0, [r2, #0]
	sub r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _080069B8
	b _08006A24
_080069B8:
	.4byte gUnk_080681A4
_080069BC:
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _080069D0
	b _08006A24
	.align 2, 0
_080069D0:
	.4byte gUnk_080681B4
_080069D4:
	ldr r0, [r2, #0]
	sub r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #4
	beq _08006A30
	cmp r1, #9
	beq _08006A30
	cmp r1, #2
	beq _080069F2
	cmp r1, #7
	bne _080069F6
_080069F2:
	mov r0, #4
	b _08006A32
_080069F6:
	mov r0, #2
	b _08006A32
_080069FA:
	cmp r4, r3
	bge _08006A14
	ldr r0, [r2, #0]
	sub r0, #32
	ldr r1, [r2, #8]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006A10
	b _08006A24
_08006A10:
	.4byte gUnk_080681C4
_08006A14:
	ldr r0, [r2, #0]
	ldr r1, [r2, #8]
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, _08006A2C
_08006A24:
	add r0, r1, r0
	ldrb r0, [r0, #0]
	b _08006A32
	.align 2, 0
_08006A2C:
	.4byte gUnk_080681D4
_08006A30:
	mov r0, #0
_08006A32:
	pop {r4}
	pop {r1}
	bx r1
