	thumb_func_start sub_080556C8
sub_080556C8:
	push {r4, r5, lr}
	cmp r0, #3
	beq _080556E2
	cmp r0, #3
	bgt _080556D8
	cmp r0, #2
	beq _08055708
	b _08055778
_080556D8:
	cmp r0, #4
	beq _080556EC
	cmp r0, #5
	beq _080556F4
	b _08055778
_080556E2:
	ldr r5, _080556E8
	b _080556F6
	.align 2, 0
_080556E8:
	.4byte gUnk_030069E4
_080556EC:
	ldr r5, _080556F0
	b _080556F6
_080556F0:
	.4byte gUnk_03006A88
_080556F4:
	ldr r5, _08055704
_080556F6:
	add r0, r5, #0
	add r0, #160
	mov r1, #0
	strh r1, [r0, #0]
	add r0, #2
	strh r1, [r0, #0]
	b _08055778
_08055704:
	.4byte gUnk_03006B2C
_08055708:
	ldr r5, _08055780
	ldr r0, _08055784
	bl sub_08059884
	lsl r0, r0, #16
	lsr r0, r0, #16
	bl sub_080551CC
	ldrh r0, [r5, #16]
	sub r0, #1
	mov r4, #1
	add r1, r4, #0
	lsl r1, r0
	ldr r0, [r5, #84]
	bic r0, r1
	str r0, [r5, #84]
	ldrh r0, [r5, #16]
	sub r0, #1
	strh r0, [r5, #14]
	ldr r0, _08055788
	bl sub_08059884
	lsl r0, r0, #16
	lsr r0, r0, #16
	bl sub_08055240
	add r1, r5, #0
	add r1, #156
	add r2, r5, #0
	add r2, #90
	ldrh r0, [r2, #0]
	sub r0, #1
	lsl r4, r0
	ldr r0, [r1, #0]
	bic r0, r4
	str r0, [r1, #0]
	ldrh r0, [r2, #0]
	sub r0, #1
	sub r1, #68
	strh r0, [r1, #0]
	ldrh r0, [r5, #0]
	add r0, #11
	strh r0, [r5, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #60
	bls _0805576A
	mov r0, #60
	strh r0, [r5, #0]
_0805576A:
	mov r0, #8
	strh r0, [r5, #4]
	mov r0, #3
	strh r0, [r5, #6]
	mov r0, #5
	strh r0, [r5, #8]
	strh r0, [r5, #10]
_08055778:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08055780:
	.4byte gUnk_03006A88
_08055784:
	.4byte gUnk_0806AAAC
_08055788:
	.4byte gUnk_0806AAB4
