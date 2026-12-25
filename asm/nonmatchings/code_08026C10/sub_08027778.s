	thumb_func_start sub_08027778
sub_08027778:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r2, _080277F0
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _08027798
	ldrh r1, [r2, #12]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _080277F4
_08027798:
	ldrh r0, [r5, #8]
	sub r0, #1
	strh r0, [r5, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bge _080277AA
	ldrh r0, [r5, #14]
	sub r0, #1
	strh r0, [r5, #8]
_080277AA:
	mov r4, #0
	mov r1, #14
	ldrsh r0, [r5, r1]
	cmp r4, r0
	bge _0802788C
_080277B4:
	ldr r0, [r5, #100]
	mov r2, #8
	ldrsh r1, [r5, r2]
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r0, [r0, #0]
	bl sub_080250F8
	cmp r0, #0
	bne _080277E0
	ldrh r0, [r5, #8]
	sub r0, #1
	strh r0, [r5, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bge _080277E0
	ldrh r0, [r5, #14]
	sub r0, #1
	strh r0, [r5, #8]
_080277E0:
	add r4, #1
	mov r3, #14
	ldrsh r0, [r5, r3]
	cmp r4, r0
	blt _080277B4
	ldr r2, _080277F0
	b _0802788C
	.align 2, 0
_080277F0:
	.4byte gUnk_03005F60
_080277F4:
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0802780A
	ldrh r1, [r2, #12]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802786C
_0802780A:
	ldrh r0, [r5, #8]
	add r0, #1
	strh r0, [r5, #8]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r4, #14
	ldrsh r1, [r5, r4]
	cmp r0, r1
	blt _0802781E
	strh r3, [r5, #8]
_0802781E:
	mov r4, #0
	mov r1, #14
	ldrsh r0, [r5, r1]
	cmp r4, r0
	bge _0802788C
_08027828:
	ldr r0, [r5, #100]
	mov r2, #8
	ldrsh r1, [r5, r2]
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r0, [r0, #0]
	bl sub_080250F8
	add r2, r0, #0
	cmp r2, #0
	bne _08027858
	ldrh r0, [r5, #8]
	add r0, #1
	strh r0, [r5, #8]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r3, #14
	ldrsh r1, [r5, r3]
	cmp r0, r1
	blt _08027858
	strh r2, [r5, #8]
_08027858:
	add r4, #1
	mov r1, #14
	ldrsh r0, [r5, r1]
	cmp r4, r0
	blt _08027828
	ldr r2, _08027868
	b _0802788C
	.align 2, 0
_08027868:
	.4byte gUnk_03005F60
_0802786C:
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0802787C
	ldrh r0, [r5, #24]
	sub r0, #1
	b _0802788A
_0802787C:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0802788C
	ldrh r0, [r5, #24]
	add r0, #1
_0802788A:
	strh r0, [r5, #24]
_0802788C:
	mov r3, #26
	ldrsh r0, [r5, r3]
	sub r0, #7
	mov r4, #24
	ldrsh r1, [r5, r4]
	cmp r0, r1
	bge _080278A0
	ldrh r0, [r5, #26]
	sub r0, #7
	strh r0, [r5, #24]
_080278A0:
	mov r1, #24
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bge _080278AC
	mov r0, #0
	strh r0, [r5, #24]
_080278AC:
	ldrh r1, [r2, #10]
	mov r4, #2
	add r0, r4, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _080278CC
	mov r0, #12
	strb r0, [r5, #4]
	ldr r0, _080278C8
	bl m4aSongNumStart
	b _080278E4
_080278C8:
	.4byte 0x26F
_080278CC:
	ldrh r1, [r2, #10]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _080278E4
	strb r3, [r5, #7]
	strh r4, [r5, #30]
	mov r0, #16
	strb r0, [r5, #4]
	ldr r0, _08027928
	bl m4aSongNumStart
_080278E4:
	mov r2, #20
	ldrsh r1, [r5, r2]
	mov r3, #8
	ldrsh r0, [r5, r3]
	cmp r1, r0
	beq _0802792C
	mov r0, #0
	strh r0, [r5, #24]
	mov r4, #192
	lsl r4, r4, #1
	add r0, r5, r4
	bl sub_08026C10
	mov r0, #8
	ldrsh r1, [r5, r0]
	add r0, r5, #0
	mov r2, #0
	bl sub_080267F4
	mov r2, #8
	ldrsh r1, [r5, r2]
	add r0, r5, #0
	bl sub_08026C5C
	add r0, r5, #0
	bl sub_080262C0
	add r0, r5, #0
	bl sub_080262F8
	mov r0, #120
	bl m4aSongNumStart
	b _08027964
_08027928:
	.4byte 0x26F
_0802792C:
	mov r3, #28
	ldrsh r1, [r5, r3]
	mov r4, #24
	ldrsh r0, [r5, r4]
	cmp r1, r0
	beq _08027964
	mov r1, #192
	lsl r1, r1, #1
	add r0, r5, r1
	bl sub_08026C10
	mov r2, #8
	ldrsh r1, [r5, r2]
	add r0, r5, #0
	mov r2, #1
	bl sub_080267F4
	mov r3, #8
	ldrsh r1, [r5, r3]
	add r0, r5, #0
	bl sub_08026C5C
	add r0, r5, #0
	bl sub_080262C0
	add r0, r5, #0
	bl sub_080262F8
_08027964:
	mov r4, #8
	ldrsh r0, [r5, r4]
	mov r1, #6
	bl __divsi3
	add r4, r0, #0
	strh r4, [r5, #10]
	mov r1, #8
	ldrsh r0, [r5, r1]
	mov r1, #6
	bl __modsi3
	strh r0, [r5, #12]
	strh r4, [r5, #18]
	ldrh r0, [r5, #8]
	strh r0, [r5, #20]
	ldrh r0, [r5, #24]
	strh r0, [r5, #28]
	add r0, r5, #0
	bl sub_08027374
	pop {r4, r5}
	pop {r0}
	bx r0
