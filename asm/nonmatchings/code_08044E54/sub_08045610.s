	thumb_func_start sub_08045610
sub_08045610:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r0, [r5, #56]
	ldr r4, [r0, #32]
	ldr r0, [r1, #72]
	cmp r0, #0
	bgt _08045622
	b _0804572E
_08045622:
	mov r0, #0
	str r0, [r1, #72]
	ldrb r0, [r1, #1]
	cmp r0, #1
	beq _08045632
	cmp r0, #2
	beq _080456B8
	b _0804572E
_08045632:
	add r0, r1, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r4, r0, #0
	cmp r1, #4
	bhi _08045664
	lsl r0, r1, #2
	ldr r1, _0804564C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0804564C:
	.4byte _08045650
_08045650:
	.4byte _08045664
	.4byte _08045668
	.4byte _0804566C
	.4byte _08045670
	.4byte _08045674
_08045664:
	mov r0, #1
	b _08045676
_08045668:
	mov r0, #5
	b _08045676
_0804566C:
	mov r0, #10
	b _08045676
_08045670:
	mov r0, #50
	b _08045676
_08045674:
	mov r0, #100
_08045676:
	str r0, [sp, #0]
	add r0, r5, #0
	mov r1, #5
	mov r2, #0
	ldr r3, [sp, #0]
	bl sub_0803DBD4
	str r0, [sp, #0]
	ldr r2, _080456AC
	mov r1, #178
	lsl r1, r1, #1
	add r2, r2, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [r2, #0]
	bl sub_0804EE7C
	str r0, [sp, #0]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #2
	bgt _080456B0
	mov r0, #90
	bl m4aSongNumStart
	b _0804572E
	.align 2, 0
_080456AC:
	.4byte gUnk_03003670
_080456B0:
	mov r0, #91
	bl m4aSongNumStart
	b _0804572E
_080456B8:
	add r0, r1, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #4
	bhi _080456E8
	lsl r0, r0, #2
	ldr r1, _080456D0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080456D0:
	.4byte _080456D4
_080456D4:
	.4byte _080456E8
	.4byte _080456EC
	.4byte _080456F0
	.4byte _080456F4
	.4byte _080456F8
_080456E8:
	mov r0, #1
	b _080456FA
_080456EC:
	mov r0, #5
	b _080456FA
_080456F0:
	mov r0, #10
	b _080456FA
_080456F4:
	mov r0, #50
	b _080456FA
_080456F8:
	mov r0, #100
_080456FA:
	str r0, [sp, #0]
	mov r0, sp
	bl sub_0803DFE8
	ldr r3, [sp, #0]
	add r0, r5, #0
	mov r1, #4
	mov r2, #0
	bl sub_0803DBD4
	str r0, [sp, #0]
	ldrh r1, [r4, #22]
	add r1, r1, r0
	strh r1, [r4, #22]
	add r2, r4, #0
	add r2, #106
	ldr r1, [sp, #0]
	ldrh r0, [r2, #0]
	add r0, r0, r1
	strh r0, [r2, #0]
	mov r0, #92
	bl m4aSongNumStart
	add r0, r5, #0
	bl sub_0803FC50
_0804572E:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
