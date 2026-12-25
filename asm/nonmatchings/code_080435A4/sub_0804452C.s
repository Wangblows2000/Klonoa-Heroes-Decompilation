	thumb_func_start sub_0804452C
sub_0804452C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	ldr r0, [r6, #56]
	mov r8, r0
	ldr r1, [r6, #80]
	mov r9, r1
	mov r2, r8
	str r2, [sp, #20]
	ldr r3, _08044598
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0804459C
	mov r4, #0
	mov r5, #0
_08044556:
	mov r0, r8
	str r5, [r0, #40]
	ldr r0, [r6, #68]
	sub r0, #1
	str r0, [r6, #68]
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	ldr r1, [sp, #20]
	strb r5, [r1, #27]
	mov r2, r8
	str r5, [r2, #40]
	ldr r0, [r6, #68]
	cmp r0, #0
	bge _0804457C
	mov r0, #38
	sub r0, #1
	str r0, [r6, #68]
_0804457C:
	ldr r0, [r6, #68]
	lsl r0, r0, #1
	add r0, r9
	add r0, #228
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _0804458E
	b _080447BC
_0804458E:
	add r4, #1
	cmp r4, #38
	blt _08044556
	b _080447BC
	.align 2, 0
_08044598:
	.4byte gUnk_03005F60
_0804459C:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	beq _080445EA
	mov r4, #0
	mov r5, #0
_080445AE:
	mov r2, r8
	str r5, [r2, #40]
	ldr r0, [r6, #68]
	add r0, #1
	str r0, [r6, #68]
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	ldr r0, [sp, #20]
	strb r5, [r0, #27]
	mov r1, r8
	str r5, [r1, #40]
	ldr r0, [r6, #68]
	cmp r0, #38
	blt _080445D0
	str r5, [r6, #68]
_080445D0:
	ldr r0, [r6, #68]
	lsl r0, r0, #1
	add r0, r9
	add r0, #228
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bne _080445E2
	b _080447BC
_080445E2:
	add r4, #1
	cmp r4, #38
	blt _080445AE
	b _080447BC
_080445EA:
	ldrh r1, [r3, #10]
	mov r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08044654
	mov r0, r8
	str r4, [r0, #32]
	str r4, [r0, #36]
	str r4, [r6, #68]
	str r4, [r0, #40]
	mov r0, #27
	bl sub_08043CE4
	mov r0, #29
	bl sub_08043CE4
	mov r0, #1
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #18
	str r0, [sp, #8]
	mov r0, #11
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #41
	mov r2, #30
	mov r3, #6
	bl sub_080437AC
	str r4, [sp, #0]
	mov r0, #28
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #20
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #0
	mov r2, #24
	mov r3, #0
	bl sub_080437AC
	mov r1, r8
	strb r4, [r1, #27]
	ldr r0, _08044650
	bl m4aSongNumStart
	b _08044712
_08044650:
	.4byte 0x26F
_08044654:
	ldrh r1, [r3, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r10, r0
	cmp r0, #0
	beq _08044720
	mov r0, r8
	str r2, [r0, #32]
	str r2, [r0, #36]
	str r2, [r6, #68]
	ldr r0, [r6, #72]
	cmp r0, #0
	beq _080446C0
	str r0, [r6, #76]
	cmp r0, #0
	ble _0804469A
	mov r1, r9
	add r1, #152
	mov r3, r9
	add r3, #76
	mov r2, r9
	add r4, r0, #0
_08044686:
	ldrh r0, [r1, #0]
	strh r0, [r3, #0]
	ldrh r0, [r1, #0]
	strh r0, [r2, #0]
	add r1, #2
	add r3, #2
	add r2, #2
	sub r4, #1
	cmp r4, #0
	bne _08044686
_0804469A:
	mov r1, r8
	ldr r0, [r1, #44]
	ldr r1, _0804471C
	and r0, r1
	mov r1, #4
	orr r0, r1
	mov r2, r8
	str r0, [r2, #44]
	add r0, r6, #0
	bl sub_08043AD4
	mov r0, #0
	ldr r1, [sp, #20]
	str r0, [r1, #8]
	mov r2, r9
	mov r1, #0
	ldrsh r0, [r2, r1]
	ldr r2, [sp, #20]
	str r0, [r2, #12]
_080446C0:
	mov r4, #0
	mov r0, r8
	str r4, [r0, #40]
	mov r0, #27
	bl sub_08043CE4
	mov r0, #29
	bl sub_08043CE4
	mov r0, #1
	str r0, [sp, #0]
	mov r0, #29
	str r0, [sp, #4]
	mov r0, #18
	str r0, [sp, #8]
	mov r0, #11
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #41
	mov r2, #30
	mov r3, #6
	bl sub_080437AC
	str r4, [sp, #0]
	mov r0, #28
	str r0, [sp, #4]
	mov r0, #30
	str r0, [sp, #8]
	mov r0, #20
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #0
	mov r2, #24
	mov r3, #0
	bl sub_080437AC
	mov r0, #121
	bl m4aSongNumStart
	ldr r1, [sp, #20]
	strb r4, [r1, #27]
_08044712:
	ldrb r0, [r6, #2]
	sub r0, #2
	strb r0, [r6, #2]
	b _080447BC
	.align 2, 0
_0804471C:
	.4byte 0xFFF0
_08044720:
	ldr r2, [r6, #68]
	cmp r2, #37
	bgt _080447BC
	ldr r7, [r6, #72]
	cmp r7, #37
	bgt _080447BC
	ldrh r1, [r3, #10]
	mov r3, #1
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	beq _080447BC
	lsl r1, r7, #1
	add r1, r9
	add r1, #152
	strh r2, [r1, #0]
	lsl r0, r2, #1
	add r0, r9
	add r0, #228
	strh r3, [r0, #0]
	mov r2, #0
	ldrsh r5, [r1, r2]
	add r5, #1
	add r0, r7, #0
	mov r1, #9
	bl __modsi3
	lsl r4, r0, #1
	add r4, r4, r0
	add r4, #2
	add r0, r7, #0
	mov r1, #9
	bl __divsi3
	add r2, r0, #0
	add r2, #7
	str r7, [sp, #0]
	mov r0, #27
	str r0, [sp, #4]
	mov r0, #15
	str r0, [sp, #8]
	mov r0, r10
	str r0, [sp, #12]
	add r0, r5, #0
	add r1, r4, #0
	mov r3, #0
	bl sub_0804209C
	ldr r0, [r6, #72]
	add r0, #1
	str r0, [r6, #72]
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	mov r1, r10
	mov r2, r8
	str r1, [r2, #40]
	mov r4, #0
	mov r1, #0
	b _0804479C
_0804479A:
	add r4, #1
_0804479C:
	cmp r4, #38
	bge _080447BC
	ldr r0, [r6, #68]
	add r0, #1
	str r0, [r6, #68]
	cmp r0, #38
	blt _080447AC
	str r1, [r6, #68]
_080447AC:
	ldr r0, [r6, #68]
	lsl r0, r0, #1
	add r0, r9
	add r0, #228
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bne _0804479A
_080447BC:
	mov r1, r8
	ldr r0, [r1, #32]
	cmp r0, #3
	bne _08044832
	ldr r0, [r6, #68]
	add r0, #1
	mov r1, #64
	str r1, [sp, #0]
	mov r4, #27
	str r4, [sp, #4]
	mov r1, #15
	str r1, [sp, #8]
	mov r1, #0
	str r1, [sp, #12]
	mov r1, #12
	mov r2, #3
	mov r3, #0
	bl sub_0804209C
	ldr r0, [r6, #68]
	add r0, #90
	mov r1, #80
	str r1, [sp, #0]
	str r4, [sp, #4]
	mov r1, #1
	str r1, [sp, #8]
	ldr r2, [sp, #20]
	mov r1, #27
	ldrsb r1, [r2, r1]
	str r1, [sp, #12]
	mov r1, #14
	str r1, [sp, #16]
	mov r1, #12
	mov r2, #16
	mov r3, #0
	bl sub_08042308
	cmp r0, #0
	bne _08044810
	mov r0, #243
	ldr r1, [sp, #20]
	strb r0, [r1, #27]
_08044810:
	mov r2, r8
	ldr r0, [r2, #40]
	cmp r0, #149
	ble _0804482A
	mov r1, #20
	bl __modsi3
	cmp r0, #0
	bne _0804482A
	ldr r1, [sp, #20]
	ldrb r0, [r1, #27]
	add r0, #1
	strb r0, [r1, #27]
_0804482A:
	mov r2, r8
	ldr r0, [r2, #40]
	add r0, #1
	str r0, [r2, #40]
_08044832:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
