	thumb_func_start sub_080636D8
sub_080636D8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	mov r6, #0
	ldr r0, _080637E0
	ldr r0, [r0, #0]
	ldr r1, _080637E4
	add r4, r0, r1
	ldr r0, [r4, #72]
	add r2, r4, r0
	ldr r3, _080637E8
	mov r10, r3
	mov r7, #1
	str r7, [sp, #0]
	ldr r0, _080637EC
	str r0, [sp, #4]
	mov r0, #20
	mov r9, r0
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r5, #0
	ldr r1, _080637F0
	mov r2, #133
	lsl r2, r2, #3
	add r1, r1, r2
	mov r8, r1
	ldrh r1, [r1, #0]
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08063742
	ldr r0, [r4, #60]
	add r2, r4, r0
	str r7, [sp, #0]
	ldr r0, _080637F4
	str r0, [sp, #4]
	mov r3, r9
	str r3, [sp, #8]
	mov r0, #1
	mov r1, #3
	mov r3, r10
	bl sub_0805712C
	add r5, r0, #0
	add r5, #1
	str r6, [sp, #12]
	mov r6, #1
_08063742:
	mov r0, r8
	ldrh r1, [r0, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0806377A
	ldr r0, [r4, #64]
	add r2, r4, r0
	lsl r1, r6, #1
	add r1, #3
	str r7, [sp, #0]
	lsl r0, r5, #1
	ldr r3, _080637F4
	add r0, r0, r3
	str r0, [sp, #4]
	mov r0, r9
	str r0, [sp, #8]
	mov r0, #1
	mov r3, r10
	bl sub_0805712C
	add r5, r5, r0
	add r5, #1
	lsl r0, r6, #2
	add r0, sp
	add r0, #12
	str r7, [r0, #0]
	add r6, #1
_0806377A:
	mov r2, r8
	ldrh r1, [r2, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _080637B0
	ldr r0, [r4, #68]
	add r2, r4, r0
	lsl r1, r6, #1
	add r1, #3
	str r7, [sp, #0]
	lsl r0, r5, #1
	ldr r3, _080637F4
	add r0, r0, r3
	str r0, [sp, #4]
	mov r4, r9
	str r4, [sp, #8]
	mov r0, #1
	mov r3, r10
	bl sub_0805712C
	lsl r0, r6, #2
	add r0, sp
	add r0, #12
	mov r1, #2
	str r1, [r0, #0]
	add r6, #1
_080637B0:
	ldr r2, _080637F8
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0806380C
	ldr r0, _080637FC
	ldr r2, _080637F0
	mov r3, #12
	ldrsh r1, [r2, r3]
	lsl r1, r1, #1
	mov r4, #201
	lsl r4, r4, #1
	add r0, r0, r4
	add r1, r1, r0
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08063800
	mov r0, #0
	strh r0, [r1, #0]
	b _0806384C
	.align 2, 0
_080637E0:
	.4byte gUnk_0828FE54
_080637E4:
	.4byte gUnk_0828FD20
_080637E8:
	.4byte gUnk_020316C0
_080637EC:
	.4byte 0x312
_080637F0:
	.4byte gUnk_030069D0
_080637F4:
	.4byte 0x33E
_080637F8:
	.4byte gUnk_03005F60
_080637FC:
	.4byte gUnk_03006E10
_08063800:
	sub r0, r2, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
	b _0806384C
_0806380C:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0806384C
	ldr r0, _08063838
	ldr r4, _0806383C
	mov r2, #12
	ldrsh r1, [r4, r2]
	lsl r1, r1, #1
	mov r3, #201
	lsl r3, r3, #1
	add r0, r0, r3
	add r1, r1, r0
	mov r4, #0
	ldrsh r0, [r1, r4]
	sub r2, r6, #1
	cmp r0, r2
	blt _08063840
	strh r2, [r1, #0]
	b _0806384C
	.align 2, 0
_08063838:
	.4byte gUnk_03006E10
_0806383C:
	.4byte gUnk_030069D0
_08063840:
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
_0806384C:
	ldr r5, _080638BC
	ldr r0, _080638C0
	add r3, r5, r0
	ldrh r0, [r3, #0]
	lsr r0, r0, #2
	mov r1, #7
	and r0, r1
	mov r0, #253
	lsl r0, r0, #1
	ldr r2, _080638C4
	mov r4, #12
	ldrsh r1, [r5, r4]
	lsl r1, r1, #1
	mov r4, #201
	lsl r4, r4, #1
	add r6, r2, r4
	add r1, r1, r6
	mov r4, #0
	ldrsh r2, [r1, r4]
	ldrh r3, [r3, #0]
	mov r1, #2
	bl sub_08056FF4
	ldr r1, _080638C8
	ldrh r0, [r1, #10]
	mov r4, #1
	and r4, r0
	cmp r4, #0
	beq _08063900
	mov r1, #12
	ldrsh r0, [r5, r1]
	lsl r0, r0, #1
	add r0, r0, r6
	mov r2, #0
	ldrsh r0, [r0, r2]
	lsl r0, r0, #2
	add r0, sp
	add r0, #12
	ldr r0, [r0, #0]
	str r0, [r5, #4]
	mov r1, #0
	strh r1, [r5, #8]
	mov r3, #161
	lsl r3, r3, #2
	add r0, r5, r3
	strh r1, [r0, #0]
	mov r4, #12
	ldrsh r0, [r5, r4]
	cmp r0, #1
	beq _080638DC
	cmp r0, #1
	bgt _080638CC
	cmp r0, #0
	beq _080638D6
	b _080638EC
	.align 2, 0
_080638BC:
	.4byte gUnk_030069D0
_080638C0:
	.4byte 0x426
_080638C4:
	.4byte gUnk_03006E10
_080638C8:
	.4byte gUnk_03005F60
_080638CC:
	cmp r0, #2
	beq _080638E2
	cmp r0, #3
	beq _080638E8
	b _080638EC
_080638D6:
	bl sub_0806317C
	b _080638EC
_080638DC:
	bl sub_080632B4
	b _080638EC
_080638E2:
	bl sub_080633F8
	b _080638EC
_080638E8:
	bl sub_080635A0
_080638EC:
	ldr r1, _080638FC
	mov r0, #8
	strh r0, [r1, #16]
	mov r0, #121
	bl m4aSongNumStart
	b _0806391E
	.align 2, 0
_080638FC:
	.4byte gUnk_030069D0
_08063900:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0806391E
	ldr r0, _08063930
	bl m4aSongNumStart
	strh r4, [r5, #8]
	mov r1, #161
	lsl r1, r1, #2
	add r0, r5, r1
	strh r4, [r0, #0]
	mov r0, #7
	strh r0, [r5, #16]
_0806391E:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08063930:
	.4byte 0x26F
