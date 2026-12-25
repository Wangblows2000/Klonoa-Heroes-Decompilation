	thumb_func_start sub_0805C478
sub_0805C478:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	ldr r2, _0805C644
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r6, r1, r0
	mov r0, #0
	mov r8, r0
	mov r5, #0
	ldrh r1, [r6, #16]
	cmp r8, r1
	bge _0805C4BC
	mov r3, #233
	lsl r3, r3, #2
	add r1, r2, r3
_0805C4A4:
	mov r2, #14
	ldrsh r0, [r6, r2]
	cmp r5, r0
	beq _0805C4B4
	strh r5, [r1, #0]
	add r1, #2
	mov r3, #1
	add r8, r3
_0805C4B4:
	add r5, #1
	ldrh r0, [r6, #16]
	cmp r5, r0
	blt _0805C4A4
_0805C4BC:
	ldr r7, _0805C644
	ldr r1, _0805C648
	add r4, r7, r1
	mov r2, r8
	strh r2, [r4, #0]
	mov r3, #233
	lsl r3, r3, #2
	add r3, r3, r7
	mov r9, r3
	mov r0, #0
	ldrsh r2, [r4, r0]
	sub r2, #1
	ldr r3, [r7, #4]
	mov r0, r9
	mov r1, #0
	bl sub_0805A04C
	mov r1, #0
	ldrsh r0, [r4, r1]
	bl sub_0805BB30
	mov r2, #0
	ldrsh r1, [r4, r2]
	mov r3, #161
	lsl r3, r3, #2
	add r2, r7, r3
	mov r3, #0
	ldrsh r0, [r2, r3]
	sub r1, r1, r0
	mov r0, #5
	mov r8, r0
	cmp r1, #4
	bgt _0805C500
	mov r8, r1
_0805C500:
	mov r5, #0
	add r6, #18
	mov r10, r6
	cmp r5, r8
	bge _0805C596
	mov r1, #64
	mov r9, r1
	ldr r6, _0805C64C
	mov r7, #8
_0805C512:
	ldr r2, _0805C650
	mov r3, #0
	ldrsh r0, [r2, r3]
	add r0, r5, r0
	lsl r0, r0, #1
	ldr r1, _0805C654
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r2, _0805C658
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	add r2, r1, #0
	add r2, #8
	mov r0, #1
	str r0, [sp, #0]
	lsl r0, r5, #4
	ldr r3, _0805C65C
	add r0, r0, r3
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	add r1, r7, #0
	ldr r3, _0805C660
	bl sub_0805712C
	ldr r1, _0805C644
	ldr r0, [r1, #4]
	ldr r2, _0805C650
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r1, r5, r1
	lsl r1, r1, #1
	ldr r2, _0805C654
	add r1, r1, r2
	ldrh r2, [r1, #0]
	ldr r4, _0805C664
	add r4, r5, r4
	ldrb r3, [r4, #0]
	add r1, r6, #0
	bl sub_080559E8
	asr r0, r6, #5
	ldrb r1, [r4, #0]
	mov r2, #128
	lsl r2, r2, #23
	str r2, [sp, #0]
	mov r2, #0
	str r2, [sp, #4]
	mov r2, #112
	mov r3, r9
	bl sub_08052A88
	mov r3, #16
	add r9, r3
	add r6, #128
	add r7, #2
	add r5, #1
	cmp r5, r8
	blt _0805C512
_0805C596:
	ldr r2, _0805C658
	ldr r7, _0805C644
	mov r6, #10
	ldrsh r0, [r7, r6]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r7, r3
	mov r6, #0
	ldrsh r1, [r1, r6]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #233
	lsl r3, r3, #2
	add r1, r7, r3
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	ldr r0, _0805C668
	ldr r5, [r0, #0]
	ldr r6, _0805C66C
	add r5, r5, r6
	add r2, r1, #0
	add r2, #8
	ldr r6, _0805C660
	mov r0, #1
	mov r9, r0
	str r0, [sp, #0]
	ldr r4, _0805C670
	str r4, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #15
	mov r1, #1
	add r3, r6, #0
	bl sub_0805712C
	mov r8, r0
	add r0, #16
	mov r1, r9
	str r1, [sp, #0]
	mov r2, r8
	lsl r1, r2, #1
	add r1, r1, r4
	str r1, [sp, #4]
	mov r4, #16
	str r4, [sp, #8]
	mov r1, #1
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r5, r5, r0
	mov r3, r9
	str r3, [sp, #0]
	ldr r0, _0805C674
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r2, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r1, _0805C678
	ldrh r0, [r1, #10]
	and r4, r0
	cmp r4, #0
	beq _0805C67C
	ldrh r0, [r7, #18]
	cmp r0, #0
	beq _0805C69E
	mov r0, #0
	strh r0, [r7, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _0805C696
_0805C644:
	.4byte gUnk_030069D0
_0805C648:
	.4byte 0x424
_0805C64C:
	.4byte 0x4DC0
_0805C650:
	.4byte gUnk_03006C54
_0805C654:
	.4byte gUnk_03006D74
_0805C658:
	.4byte gUnk_0825C884
_0805C65C:
	.4byte 0x276
_0805C660:
	.4byte gUnk_020316C0
_0805C664:
	.4byte gUnk_08252984
_0805C668:
	.4byte gUnk_0828FE34
_0805C66C:
	.4byte gUnk_0828FD20
_0805C670:
	.4byte 0x216
_0805C674:
	.4byte 0x236
_0805C678:
	.4byte gUnk_03005F60
_0805C67C:
	ldrh r1, [r1, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805C696
	ldrh r0, [r7, #18]
	cmp r0, #0
	bne _0805C6C8
	mov r6, r9
	strh r6, [r7, #18]
	mov r0, #120
	bl m4aSongNumStart
_0805C696:
	ldr r0, _0805C6BC
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _0805C6C8
_0805C69E:
	mov r4, #7
	mov r5, #8
	ldr r0, _0805C6C0
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805C758
	ldr r0, _0805C6BC
	mov r1, #3
	strh r1, [r0, #16]
	ldr r0, _0805C6C4
	bl m4aSongNumStart
	b _0805C758
_0805C6BC:
	.4byte gUnk_030069D0
_0805C6C0:
	.4byte gUnk_03005F60
_0805C6C4:
	.4byte 0x26F
_0805C6C8:
	mov r4, #8
	mov r5, #7
	ldr r0, _0805C708
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805C758
	ldr r4, _0805C70C
	mov r1, #10
	ldrsh r0, [r4, r1]
	mov r2, #161
	lsl r2, r2, #2
	add r5, r4, r2
	mov r3, #0
	ldrsh r1, [r5, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r6, #233
	lsl r6, r6, #2
	add r1, r4, r6
	add r0, r0, r1
	ldrh r0, [r0, #0]
	bl sub_08058EE8
	cmp r0, #0
	bne _0805C710
	mov r0, #124
	bl m4aSongNumStart
	b _0805C746
	.align 2, 0
_0805C708:
	.4byte gUnk_03005F60
_0805C70C:
	.4byte gUnk_030069D0
_0805C710:
	ldr r0, _0805C750
	add r3, r4, r0
	ldrh r2, [r3, #0]
	sub r0, r2, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r6, #10
	ldrsh r1, [r4, r6]
	cmp r0, r1
	bgt _0805C72A
	sub r0, r2, #2
	strh r0, [r4, #10]
_0805C72A:
	ldrh r1, [r5, #0]
	mov r2, #0
	ldrsh r0, [r5, r2]
	cmp r0, #0
	ble _0805C740
	mov r6, #0
	ldrsh r0, [r3, r6]
	cmp r0, #4
	ble _0805C740
	sub r0, r1, #1
	strh r0, [r5, #0]
_0805C740:
	mov r0, #121
	bl m4aSongNumStart
_0805C746:
	ldr r1, _0805C754
	mov r0, #3
	strh r0, [r1, #16]
	b _0805C796
	.align 2, 0
_0805C750:
	.4byte 0x424
_0805C754:
	.4byte gUnk_030069D0
_0805C758:
	mov r0, #255
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #15
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805C7A8
	str r0, [sp, #0]
	str r5, [sp, #4]
	mov r0, #21
	mov r1, #5
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0805C7AC
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805C796
	ldr r0, _0805C7B0
	mov r1, #3
	strh r1, [r0, #16]
	ldr r0, _0805C7B4
	bl m4aSongNumStart
_0805C796:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805C7A8:
	.4byte 0x20A
_0805C7AC:
	.4byte gUnk_03005F60
_0805C7B0:
	.4byte gUnk_030069D0
_0805C7B4:
	.4byte 0x26F
