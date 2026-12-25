	thumb_func_start Entity11_Update
Entity11_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #28
	add r5, r0, #0
	add r6, r5, #0
	add r6, #68
	ldr r1, _0800855C
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _08008508
	b _08008752
_08008508:
	ldr r0, [r5, #56]
	mov r8, r0
	ldrh r1, [r6, #2]
	ldr r0, _08008560
	and r0, r1
	cmp r0, #0
	bne _08008596
	add r2, sp, #24
	add r0, r5, #0
	mov r1, #0
	bl sub_08024218
	add r4, r0, #0
	cmp r4, #0
	beq _08008596
	ldrh r1, [r6, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08008564
	ldr r1, [sp, #24]
	add r0, r4, #0
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08008596
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	b _08008596
	.align 2, 0
_0800855C:
	.4byte gUnk_0825024C
_08008560:
	.4byte 0x8020
_08008564:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	bne _08008596
	add r0, r4, #0
	bl sub_080245B4
	mov r1, #0
	bl sub_080245E8
	cmp r0, #0
	bne _08008596
	add r0, r4, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #1
	bl sub_08024608
	mov r0, #10
	strb r0, [r5, #2]
	str r4, [r6, #12]
	mov r0, #181
	bl m4aSongNumStart
_08008596:
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #20]
	ldr r1, [r5, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08007A34
	str r0, [sp, #24]
	add r4, sp, #12
	add r1, r4, #0
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #12]
	ldr r1, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r4, #4]
	ldr r1, [r5, #8]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [r5, #12]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r1, [sp, #24]
	add r0, r4, #0
	bl sub_08006AF8
	cmp r0, #0
	bne _08008640
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08008618
	ldr r1, [sp, #24]
	add r0, r4, #0
	bl sub_080511E0
	cmp r0, #0
	bne _08008640
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	ldr r0, _08008614
	and r0, r1
	b _08008646
_08008614:
	.4byte 0xFFFE
_08008618:
	ldr r0, [sp, #12]
	ldr r1, [r4, #8]
	bl sub_08006ED4
	cmp r0, #1
	bgt _08008640
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	ldr r0, _0800863C
	and r0, r1
	b _08008646
_0800863C:
	.4byte 0xFFFE
_08008640:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_08008646:
	strh r0, [r6, #2]
	ldr r0, [r5, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r1, _08008690
	cmp r0, r1
	bgt _0800865C
	mov r0, #128
	lsl r0, r0, #4
	str r0, [r5, #8]
_0800865C:
	ldr r0, [r5, #8]
	mov r1, #128
	lsl r1, r1, #6
	cmp r0, r1
	ble _08008668
	str r1, [r5, #8]
_08008668:
	add r0, r5, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08008694
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _0800869A
	.align 2, 0
_08008690:
	.4byte 0x7FF
_08008694:
	ldrh r1, [r6, #2]
	ldr r0, _080086B8
	and r0, r1
_0800869A:
	strh r0, [r6, #2]
	ldrh r2, [r6, #2]
	mov r0, #8
	and r0, r2
	cmp r0, #0
	beq _080086C8
	ldrh r1, [r6, #10]
	mov r3, #10
	ldrsh r0, [r6, r3]
	cmp r0, #0
	ble _080086BC
	sub r0, r1, #1
	strh r0, [r6, #10]
	b _080086E4
	.align 2, 0
_080086B8:
	.4byte 0xFFFD
_080086BC:
	ldr r0, _080086C4
	and r0, r2
	b _080086E2
	.align 2, 0
_080086C4:
	.4byte 0xFFF7
_080086C8:
	add r0, r5, #0
	add r1, r6, #0
	bl sub_08007C84
	cmp r0, #0
	beq _080086DC
	ldrh r1, [r6, #2]
	mov r0, #4
	orr r0, r1
	b _080086E2
_080086DC:
	ldrh r1, [r6, #2]
	ldr r0, _08008760
	and r0, r1
_080086E2:
	strh r0, [r6, #2]
_080086E4:
	ldrh r1, [r6, #2]
	mov r7, #128
	lsl r7, r7, #8
	add r0, r7, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _08008752
	mov r4, r8
	ldrh r1, [r4, #44]
	mov r3, #44
	ldrsh r0, [r4, r3]
	cmp r0, #0
	beq _08008706
	sub r0, r1, #1
	strh r0, [r4, #44]
_08008706:
	mov r4, r8
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _0800871E
	strh r2, [r4, #44]
	mov r0, #13
	strb r0, [r5, #2]
	ldrh r1, [r6, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r6, #2]
_0800871E:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08008752
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08008744
	ldr r4, [r6, #12]
	add r0, r4, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
_08008744:
	add r0, r5, #0
	bl sub_080009A0
	ldrh r1, [r6, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r6, #2]
_08008752:
	add sp, #28
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08008760:
	.4byte 0xFFFB
