	thumb_func_start sub_08018480
sub_08018480:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	add r7, r0, #0
	ldr r0, _080185CC
	str r0, [r7, #0]
	ldr r0, _080185D0
	mov r1, #10
	bl sub_08006538
	ldr r1, [r7, #0]
	bl sub_0804E428
	ldr r0, [r7, #0]
	mov r1, #4
	bl sub_08006538
	str r0, [r7, #4]
	ldr r0, _080185D4
	add r0, r0, r7
	mov r8, r0
	str r0, [sp, #0]
	mov r0, #3
	mov r1, #32
	mov r2, #31
	mov r3, #7
	bl sub_08023144
	mov r6, #32
	ldr r0, [r7, #0]
	mov r1, #0
	bl sub_08006538
	mov r1, #4
	str r1, [sp, #0]
	mov r1, #2
	mov r9, r1
	str r1, [sp, #4]
	str r6, [sp, #8]
	ldr r5, _080185D8
	str r5, [sp, #12]
	mov r4, #0
	str r4, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	add r6, r0, #0
	add r6, #32
	ldr r0, [r7, #0]
	mov r1, #2
	bl sub_08006538
	mov r1, #5
	str r1, [sp, #0]
	mov r2, r9
	str r2, [sp, #4]
	str r6, [sp, #8]
	str r5, [sp, #12]
	str r4, [sp, #16]
	mov r1, r8
	mov r2, #18
	mov r3, #13
	bl sub_08025D6C
	add r6, r6, r0
	ldr r0, [r7, #0]
	mov r1, #1
	bl sub_08006538
	mov r1, #6
	str r1, [sp, #0]
	mov r3, r9
	str r3, [sp, #4]
	str r6, [sp, #8]
	str r5, [sp, #12]
	str r4, [sp, #16]
	mov r1, r8
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	add r0, r7, #0
	bl sub_08017EB8
	add r0, r7, #0
	add r0, #20
	ldr r2, _080185DC
	add r1, r7, r2
	bl sub_08017F98
	mov r0, #1
	mov r1, #8
	mov r2, #32
	bl sub_08025FA8
	ldr r0, [r7, #0]
	mov r1, #3
	bl sub_08006538
	mov r2, #226
	lsl r2, r2, #6
	mov r1, r8
	mov r3, #14
	bl sub_08018130
	mov r3, #143
	lsl r3, r3, #3
	add r0, r7, r3
	ldr r2, _080185E0
	add r1, r7, r2
	mov r2, #0
	bl sub_0802CF4C
	add r0, r7, #0
	bl sub_08018020
	ldr r0, [r7, #4]
	mov r1, #14
	bl sub_08006538
	ldrh r1, [r0, #0]
	mov r3, #139
	lsl r3, r3, #3
	add r0, r7, r3
	strh r1, [r0, #0]
	ldr r1, _080185E4
	add r0, r7, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _08018678
	bl sub_08017E68
	ldr r1, _080185E8
	str r0, [r1, #4]
	strb r0, [r7, #11]
	asr r2, r0, #8
	mov r3, #140
	lsl r3, r3, #3
	add r1, r7, r3
	strb r2, [r1, #0]
	lsl r0, r0, #1
	lsr r4, r0, #17
	mov r1, #0
	ldr r2, _080185EC
	add r0, r7, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bge _0801860E
	add r3, #8
	add r0, r7, r3
	ldrb r0, [r0, #0]
	mov r2, #11
	ldrsb r2, [r7, r2]
	cmp r0, r2
	bne _080185F0
	mov r0, #0
	strb r0, [r7, #10]
	b _0801860E
_080185CC:
	.4byte gUnk_02000000
_080185D0:
	.4byte gUnk_08267940
_080185D4:
	.4byte 0x19D4
_080185D8:
	.4byte 0x600B800
_080185DC:
	.4byte 0x414
_080185E0:
	.4byte 0x4D4
_080185E4:
	.4byte 0x461
_080185E8:
	.4byte gUnk_03003070
_080185EC:
	.4byte 0x45F
_080185F0:
	add r1, #1
	ldr r3, _08018664
	add r0, r7, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bge _0801860E
	add r3, #9
	add r0, r7, r3
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, r2
	bne _080185F0
	strb r1, [r7, #10]
_0801860E:
	mov r0, #140
	lsl r0, r0, #3
	add r2, r7, r0
	ldrb r3, [r7, #10]
	mov r1, #10
	ldrsb r1, [r7, r1]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r1, r0
	bge _08018624
	strb r3, [r2, #0]
_08018624:
	mov r1, #10
	ldrsb r1, [r7, r1]
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #4
	cmp r1, r0
	blt _08018638
	ldrb r0, [r7, #10]
	sub r0, #3
	strb r0, [r2, #0]
_08018638:
	ldr r1, _08018668
	mov r0, #11
	ldrsb r0, [r7, r0]
	add r0, r0, r1
	ldrb r0, [r0, #0]
	bl sub_080250F8
	cmp r4, r0
	beq _08018670
	ldr r1, _0801866C
	add r0, r7, r1
	mov r2, #1
	strb r2, [r0, #0]
	mov r1, #10
	ldrsb r1, [r7, r1]
	mov r3, #142
	lsl r3, r3, #3
	add r0, r7, r3
	add r0, r0, r1
	strb r2, [r0, #0]
	b _08018678
	.align 2, 0
_08018664:
	.4byte 0x45F
_08018668:
	.4byte gUnk_08250A3C
_0801866C:
	.4byte 0x462
_08018670:
	ldr r0, _080186E8
	add r1, r7, r0
	mov r0, #0
	strb r0, [r1, #0]
_08018678:
	mov r0, #192
	lsl r0, r0, #1
	mov r1, #12
	bl sub_080260FC
	ldr r1, _080186EC
	add r0, r7, r1
	mov r1, #0
	strb r1, [r0, #0]
	ldr r2, _080186F0
	add r0, r7, r2
	strb r1, [r0, #0]
	mov r4, #240
	str r4, [sp, #0]
	mov r0, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	str r4, [sp, #0]
	mov r0, #1
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	ldr r0, _080186F4
	ldr r4, _080186F8
	add r1, r4, #0
	bl sub_080550D8
	ldr r0, _080186FC
	add r1, r4, #0
	bl sub_080550D8
	mov r0, #16
	strb r0, [r7, #9]
	bl sub_08017E88
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08018700
	bl sub_080550D8
	mov r0, #22
	bl m4aSongNumStart
	mov r0, #2
	strb r0, [r7, #8]
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080186E8:
	.4byte 0x462
_080186EC:
	.4byte 0x464
_080186F0:
	.4byte 0x465
_080186F4:
	.4byte 0x4000048
_080186F8:
	.4byte 0x3F3F
_080186FC:
	.4byte 0x400004A
_08018700:
	.4byte 0x5F60
