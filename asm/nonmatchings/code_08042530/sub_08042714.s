	thumb_func_start sub_08042714
sub_08042714:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	sub r1, #1
	sub r0, #1
	mov r3, #0
	ldrsb r3, [r0, r3]
	sub r3, #1
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #4
	lsl r3, r3, #4
	ldr r1, _08042774
	add r2, r3, r1
	add r7, r0, r2
	add r1, #8
	add r0, r0, r1
	add r6, r0, r3
	ldr r0, _08042778
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080427A2
	mov r0, #121
	bl m4aSongNumStart
	bl sub_08054DF8
	mov r1, #250
	lsl r1, r1, #2
	bl __modsi3
	add r1, r0, #0
	ldr r0, _0804277C
	cmp r1, r0
	bhi _0804279E
	cmp r1, #49
	bhi _08042780
	add r0, r6, #0
	bl sub_08055668
	add r5, r0, #0
	add r0, r6, #0
	b _0804278A
	.align 2, 0
_08042774:
	.4byte gUnk_08069DA4
_08042778:
	.4byte gUnk_03005F60
_0804277C:
	.4byte 0x1F3
_08042780:
	add r0, r7, #0
	bl sub_08055668
	add r5, r0, #0
	add r0, r7, #0
_0804278A:
	bl sub_08059518
	str r0, [r4, #72]
	cmp r5, #1
	bne _0804279E
	mov r0, #94
	bl m4aSongNumStart
	mov r0, #8
	b _080427A0
_0804279E:
	mov r0, #21
_080427A0:
	strb r0, [r4, #2]
_080427A2:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
