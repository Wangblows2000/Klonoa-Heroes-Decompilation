	thumb_func_start sub_08065664
sub_08065664:
	ldr r0, _08065910
	ldr r0, [r0, #0]
	ldr r2, _08065914
	ldr r3, [r0, #0]
	sub r3, r3, r2
	cmp r3, #1
	bhi _080656A4
	ldrb r1, [r0, #4]
	sub r1, #1
	strb r1, [r0, #4]
	bgt _080656A4
	ldrb r1, [r0, #11]
	strb r1, [r0, #4]
	ldr r2, _080656A8
	ldr r1, [r2, #8]
	lsl r1, r1, #7
	bcc _0806568A
	ldr r1, _080656AC
	str r1, [r2, #8]
_0806568A:
	ldr r1, [r2, #20]
	lsl r1, r1, #7
	bcc _08065694
	ldr r1, _080656AC
	str r1, [r2, #20]
_08065694:
	mov r1, #4
	lsl r1, r1, #8
	strh r1, [r2, #10]
	strh r1, [r2, #22]
	mov r1, #182
	lsl r1, r1, #8
	strh r1, [r2, #10]
	strh r1, [r2, #22]
_080656A4:
	bx lr
	.align 2, 0
_080656A8:
	.4byte 0x40000BC
_080656AC:
	.4byte 0x84400004
	ldr r2, _08065914
	ldr r3, [r0, #52]
	cmp r2, r3
	beq _080656BA
	bx lr
_080656BA:
	add r3, #1
	str r3, [r0, #52]
	push {r0, lr}
	ldr r3, [r0, #56]
	cmp r3, #0
	beq _080656CC
	ldr r0, [r0, #60]
	.2byte 0xF000
	.2byte 0xF91E
_080656CC:
	pop {r0}
	push {r4, r5, r6, r7}
	mov r4, r8
	mov r5, r9
	mov r6, r10
	mov r7, r11
	push {r4, r5, r6, r7}
	add r7, r0, #0
	ldr r0, [r7, #4]
	cmp r0, #0
	bge _080656E4
	b _080658F8
_080656E4:
	ldr r0, _08065910
	ldr r0, [r0, #0]
	mov r8, r0
	add r0, r7, #0
	.2byte 0xF000
	.2byte 0xFF56
	ldr r0, [r7, #4]
	cmp r0, #0
	bge _080656F8
	b _080658F8
_080656F8:
	ldrh r0, [r7, #34]
	ldrh r1, [r7, #32]
	add r0, r0, r1
	b _08065848
_08065700:
	ldrb r6, [r7, #8]
	ldr r5, [r7, #44]
	mov r3, #1
	mov r4, #0
_08065708:
	ldrb r0, [r5, #0]
	mov r1, #128
	tst r1, r0
	bne _08065712
	b _08065824
_08065712:
	mov r10, r3
	orr r4, r3
	mov r11, r4
	ldr r4, [r5, #32]
	cmp r4, #0
	beq _08065746
_0806571E:
	ldrb r1, [r4, #0]
	mov r0, #199
	tst r0, r1
	beq _0806573A
	ldrb r0, [r4, #16]
	cmp r0, #0
	beq _08065740
	sub r0, #1
	strb r0, [r4, #16]
	bne _08065740
	mov r0, #64
	orr r1, r0
	strb r1, [r4, #0]
	b _08065740
_0806573A:
	add r0, r4, #0
	.2byte 0xF000
	.2byte 0xFCAC
_08065740:
	ldr r4, [r4, #52]
	cmp r4, #0
	bne _0806571E
_08065746:
	ldrb r3, [r5, #0]
	mov r0, #64
	tst r0, r3
	beq _080657C4
	add r0, r5, #0
	.2byte 0xF000
	.2byte 0xFCAC
	mov r0, #128
	strb r0, [r5, #0]
	mov r0, #2
	strb r0, [r5, #15]
	mov r0, #64
	strb r0, [r5, #19]
	mov r0, #22
	strb r0, [r5, #25]
	mov r0, #1
	add r1, r5, #6
	strb r0, [r1, #30]
	b _080657C4
_0806576C:
	ldr r2, [r5, #64]
	ldrb r1, [r2, #0]
	cmp r1, #128
	bcs _08065778
	ldrb r1, [r5, #7]
	b _08065782
_08065778:
	add r2, #1
	str r2, [r5, #64]
	cmp r1, #189
	bcc _08065782
	strb r1, [r5, #7]
_08065782:
	cmp r1, #207
	bcc _08065798
	mov r0, r8
	ldr r3, [r0, #56]
	add r0, r1, #0
	sub r0, #207
	add r1, r7, #0
	add r2, r5, #0
	.2byte 0xF000
	.2byte 0xF8B9
	b _080657C4
_08065798:
	cmp r1, #176
	bls _080657BA
	add r0, r1, #0
	sub r0, #177
	strb r0, [r7, #10]
	mov r3, r8
	ldr r3, [r3, #52]
	lsl r0, r0, #2
	ldr r3, [r3, r0]
	add r0, r7, #0
	add r1, r5, #0
	.2byte 0xF000
	.2byte 0xF8AB
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08065820
	b _080657C4
_080657BA:
	ldr r0, _0806590C
	sub r1, #128
	add r1, r1, r0
	ldrb r0, [r1, #0]
	strb r0, [r5, #1]
_080657C4:
	ldrb r0, [r5, #1]
	cmp r0, #0
	beq _0806576C
	sub r0, #1
	strb r0, [r5, #1]
	ldrb r1, [r5, #25]
	cmp r1, #0
	beq _08065820
	ldrb r0, [r5, #23]
	cmp r0, #0
	beq _08065820
	ldrb r0, [r5, #28]
	cmp r0, #0
	beq _080657E6
	sub r0, #1
	strb r0, [r5, #28]
	b _08065820
_080657E6:
	ldrb r0, [r5, #26]
	add r0, r0, r1
	strb r0, [r5, #26]
	add r1, r0, #0
	sub r0, #64
	lsl r0, r0, #24
	bpl _080657FA
	lsl r2, r1, #24
	asr r2, r2, #24
	b _080657FE
_080657FA:
	mov r0, #128
	sub r2, r0, r1
_080657FE:
	ldrb r0, [r5, #23]
	mul r0, r2
	asr r2, r0, #6
	ldrb r0, [r5, #22]
	eor r0, r2
	lsl r0, r0, #24
	beq _08065820
	strb r2, [r5, #22]
	ldrb r0, [r5, #0]
	ldrb r1, [r5, #24]
	cmp r1, #0
	bne _0806581A
	mov r1, #12
	b _0806581C
_0806581A:
	mov r1, #3
_0806581C:
	orr r0, r1
	strb r0, [r5, #0]
_08065820:
	mov r3, r10
	mov r4, r11
_08065824:
	sub r6, #1
	ble _08065830
	mov r0, #80
	add r5, r5, r0
	lsl r3, r3, #1
	b _08065708
_08065830:
	ldr r0, [r7, #12]
	add r0, #1
	str r0, [r7, #12]
	cmp r4, #0
	bne _08065842
	mov r0, #128
	lsl r0, r0, #24
	str r0, [r7, #4]
	b _080658F8
_08065842:
	str r4, [r7, #4]
	ldrh r0, [r7, #34]
	sub r0, #150
_08065848:
	strh r0, [r7, #34]
	cmp r0, #150
	bcc _08065850
	b _08065700
_08065850:
	ldrb r2, [r7, #8]
	ldr r5, [r7, #44]
_08065854:
	ldrb r0, [r5, #0]
	mov r1, #128
	tst r1, r0
	beq _080658EE
	mov r1, #15
	tst r1, r0
	beq _080658EE
	mov r9, r2
	add r0, r7, #0
	add r1, r5, #0
	.2byte 0xF000
	.2byte 0xFEFC
	ldr r4, [r5, #32]
	cmp r4, #0
	beq _080658E4
_08065872:
	ldrb r1, [r4, #0]
	mov r0, #199
	tst r0, r1
	bne _08065882
	add r0, r4, #0
	.2byte 0xF000
	.2byte 0xFC0C
	b _080658DE
_08065882:
	ldrb r0, [r4, #1]
	mov r6, #7
	and r6, r0
	ldrb r3, [r5, #0]
	mov r0, #3
	tst r0, r3
	beq _080658A0
	.2byte 0xF000
	.2byte 0xF864
	cmp r6, #0
	beq _080658A0
	ldrb r0, [r4, #29]
	mov r1, #1
	orr r0, r1
	strb r0, [r4, #29]
_080658A0:
	ldrb r3, [r5, #0]
	mov r0, #12
	tst r0, r3
	beq _080658DE
	ldrb r1, [r4, #8]
	mov r0, #8
	ldrsb r0, [r5, r0]
	add r2, r1, r0
	bpl _080658B4
	mov r2, #0
_080658B4:
	cmp r6, #0
	beq _080658D2
	mov r0, r8
	ldr r3, [r0, #48]
	add r1, r2, #0
	ldrb r2, [r5, #9]
	add r0, r6, #0
	.2byte 0xF000
	.2byte 0xF821
	str r0, [r4, #32]
	ldrb r0, [r4, #29]
	mov r1, #2
	orr r0, r1
	strb r0, [r4, #29]
	b _080658DE
_080658D2:
	add r1, r2, #0
	ldrb r2, [r5, #9]
	ldr r0, [r4, #36]
	.2byte 0xF000
	.2byte 0xF9A0
	str r0, [r4, #32]
_080658DE:
	ldr r4, [r4, #52]
	cmp r4, #0
	bne _08065872
_080658E4:
	ldrb r0, [r5, #0]
	mov r1, #240
	and r0, r1
	strb r0, [r5, #0]
	mov r2, r9
_080658EE:
	sub r2, #1
	ble _080658F8
	mov r0, #80
	add r5, r5, r0
	bgt _08065854
_080658F8:
	ldr r0, _08065914
	str r0, [r7, #52]
	pop {r0, r1, r2, r3, r4, r5, r6, r7}
	mov r8, r0
	mov r9, r1
	mov r10, r2
	mov r11, r3
	pop {r3}
	.global _08065908
	.thumb_func
_08065908:
	bx r3
	.align 2, 0
_0806590C:
	add r5, sp, #1008
	lsr r6, r0, #32
_08065910:
	.4byte gUnk_03007FF0
_08065914:
	.4byte 0x68736D53
