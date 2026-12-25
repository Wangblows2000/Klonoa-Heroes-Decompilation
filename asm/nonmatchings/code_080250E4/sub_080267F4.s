	thumb_func_start sub_080267F4
sub_080267F4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #44
	mov r8, r0
	str r1, [sp, #28]
	str r2, [sp, #32]
	ldr r0, [r0, #100]
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r0, [r0, #0]
	mov r9, r0
	mov r1, r8
	ldr r0, [r1, #100]
	ldr r1, [sp, #28]
	bl sub_08006538
	mov r1, #1
	bl sub_08006538
	ldr r0, [r0, #0]
	str r0, [sp, #36]
	mov r2, r8
	ldr r0, [r2, #100]
	ldr r1, [sp, #28]
	bl sub_08006538
	mov r1, #2
	bl sub_08006538
	add r7, r0, #0
	mov r1, r8
	ldr r0, [r1, #100]
	ldr r1, [sp, #28]
	bl sub_08006538
	mov r1, #4
	bl sub_08006538
	str r0, [sp, #40]
	ldr r2, [sp, #32]
	cmp r2, #0
	bne _08026858
	bl sub_08054EB4
_08026858:
	mov r0, r9
	bl sub_080250F8
	cmp r0, #0
	bne _08026864
	b _08026AA0
_08026864:
	ldr r0, [sp, #32]
	cmp r0, #0
	beq _0802686C
	b _080269FA
_0802686C:
	mov r4, r8
	add r4, #114
	mov r1, r9
	strh r1, [r4, #0]
	mov r2, r9
	lsl r0, r2, #24
	lsr r5, r0, #24
	add r0, r5, #0
	bl sub_08027D0C
	lsl r0, r0, #24
	lsr r6, r0, #24
	cmp r6, #31
	beq _080268E0
	mov r0, r9
	cmp r0, #60
	bne _080268A2
	mov r1, r8
	ldr r0, [r1, #84]
	mov r1, #0
	mov r2, #60
	bl sub_08034BF8
	mov r2, r8
	ldr r4, [r2, #84]
	mov r0, #60
	b _080268C0
_080268A2:
	mov r2, r8
	ldr r4, [r2, #84]
	add r0, r5, #0
	bl sub_08027CC0
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r4, #0
	mov r2, r9
	bl sub_08034BF8
	mov r0, r8
	ldr r4, [r0, #84]
	add r0, r5, #0
_080268C0:
	bl sub_08027CA8
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r4, #0
	mov r2, #5
	bl sub_08034C6C
	mov r1, r8
	ldr r0, [r1, #84]
	mov r1, #0
	add r2, r6, #0
	bl sub_080347BC
	b _080269DA
_080268E0:
	ldr r5, _08026904
	add r5, r8
	add r0, r5, #0
	bl sub_08026460
	mov r2, r9
	cmp r2, #63
	beq _080269A4
	cmp r2, #63
	bgt _08026910
	cmp r2, #52
	beq _08026940
	cmp r2, #52
	bgt _08026908
	cmp r2, #51
	beq _0802692C
	b _080269CC
	.align 2, 0
_08026904:
	.4byte 0x1204
_08026908:
	mov r0, r9
	cmp r0, #62
	beq _0802697C
	b _080269CC
_08026910:
	mov r1, r9
	cmp r1, #124
	beq _08026954
	cmp r1, #124
	bgt _08026920
	cmp r1, #117
	beq _080269B8
	b _080269CC
_08026920:
	mov r2, r9
	cmp r2, #128
	beq _08026968
	cmp r2, #154
	beq _08026990
	b _080269CC
_0802692C:
	add r0, r5, #0
	bl sub_0800C314
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _0802693C
	b _080269D4
_0802693C:
	.4byte sub_0800C3B0
_08026940:
	add r0, r5, #0
	bl sub_0800C358
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _08026950
	b _080269D4
_08026950:
	.4byte sub_0800C3B0
_08026954:
	add r0, r5, #0
	bl sub_080044C4
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _08026964
	b _080269D4
_08026964:
	.4byte sub_080045DC
_08026968:
	add r0, r5, #0
	bl sub_08004708
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _08026978
	b _080269D4
_08026978:
	.4byte sub_080048C8
_0802697C:
	add r0, r5, #0
	bl sub_08013CCC
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _0802698C
	b _080269D4
_0802698C:
	.4byte sub_08013D58
_08026990:
	add r0, r5, #0
	bl sub_08013E88
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _080269A0
	b _080269D4
_080269A0:
	.4byte sub_08013F70
_080269A4:
	add r0, r5, #0
	bl sub_080116E4
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _080269B4
	b _080269D4
_080269B4:
	.4byte sub_08011760
_080269B8:
	add r0, r5, #0
	bl sub_0801D898
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	ldr r0, _080269C8
	b _080269D4
_080269C8:
	.4byte sub_0801D8E8
_080269CC:
	mov r1, #144
	lsl r1, r1, #5
	add r1, r8
	mov r0, #0
_080269D4:
	str r0, [r1, #0]
	mov r0, #0
	strh r0, [r4, #0]
_080269DA:
	mov r0, r8
	add r0, #48
	mov r1, r8
	add r1, #60
	mov r2, r9
	bl sub_08026490
	mov r1, r8
	ldr r0, [r1, #48]
	ldr r1, _08026A9C
	add r0, r0, r1
	mov r2, r8
	str r0, [r2, #48]
	ldr r0, [r2, #56]
	add r0, r0, r1
	str r0, [r2, #56]
_080269FA:
	mov r6, #192
	lsl r6, r6, #1
	add r6, r8
	mov r0, #3
	str r0, [sp, #0]
	mov r4, r8
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r1, #18
	mov r10, r1
	str r1, [sp, #8]
	mov r0, #1
	mov r1, #0
	add r2, r7, #0
	add r3, r6, #0
	bl sub_080252D8
	add r5, r0, #0
	ldr r0, [r4, #0]
	add r1, r0, r5
	str r1, [r4, #0]
	add r7, r4, #0
	ldr r2, [sp, #36]
	cmp r2, #0
	bne _08026A30
	b _08026B36
_08026A30:
	add r0, r5, #0
	cmp r5, #0
	bge _08026A38
	add r0, #63
_08026A38:
	asr r5, r0, #6
	add r0, r5, #2
	mov r2, #3
	str r2, [sp, #0]
	str r1, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	mov r1, #0
	mov r2, #18
	add r3, r6, #0
	bl sub_080255EC
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	add r0, r5, #3
	mov r2, #3
	str r2, [sp, #0]
	str r1, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	mov r1, #0
	mov r2, #19
	add r3, r6, #0
	bl sub_080255EC
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	ldr r0, [sp, #36]
	mov r1, #1
	add r2, sp, #12
	bl sub_080257F4
	add r0, r5, #4
	mov r2, #3
	str r2, [sp, #0]
	ldr r1, [r7, #0]
	str r1, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	mov r1, #0
	add r2, sp, #12
	add r3, r6, #0
	bl sub_080252D8
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	b _08026B36
_08026A9C:
	.4byte 0xFFFFFE00
_08026AA0:
	mov r1, r8
	add r1, #114
	mov r5, #91
	mov r0, #91
	strh r0, [r1, #0]
	mov r2, r8
	ldr r0, [r2, #84]
	mov r1, #0
	mov r2, #91
	bl sub_08034BF8
	mov r0, r8
	ldr r4, [r0, #84]
	ldr r0, [r0, #96]
	mov r1, #9
	bl sub_08006538
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08034C20
	mov r1, r8
	ldr r0, [r1, #84]
	strb r5, [r0, #19]
	ldr r0, [r1, #84]
	strb r5, [r0, #23]
	ldr r0, [r1, #84]
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080344E8
	mov r2, r8
	ldr r0, [r2, #84]
	ldrb r1, [r0, #23]
	bl sub_08034A28
	mov r2, r8
	add r2, #104
	mov r3, #192
	lsl r3, r3, #1
	add r3, r8
	mov r0, #3
	str r0, [sp, #0]
	mov r4, r8
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r0, #18
	str r0, [sp, #8]
	mov r0, #1
	mov r1, #0
	bl sub_080252D8
	add r5, r0, #0
	ldr r0, [r4, #0]
	add r0, r0, r5
	str r0, [r4, #0]
	mov r0, r8
	add r0, #48
	mov r1, r8
	add r1, #60
	mov r2, #0
	bl sub_08026490
	mov r1, r8
	ldr r0, [r1, #48]
	ldr r1, _08026BF4
	add r0, r0, r1
	mov r2, r8
	str r0, [r2, #48]
	ldr r0, [r2, #56]
	add r0, r0, r1
	str r0, [r2, #56]
	add r7, r4, #0
_08026B36:
	ldr r0, [sp, #28]
	add r0, #1
	mov r1, #2
	add r2, sp, #12
	bl sub_080257F4
	mov r6, #192
	lsl r6, r6, #1
	add r6, r8
	mov r5, #3
	str r5, [sp, #0]
	ldr r0, [r7, #0]
	str r0, [sp, #4]
	mov r4, #18
	str r4, [sp, #8]
	mov r0, #23
	mov r1, #0
	add r2, sp, #12
	add r3, r6, #0
	bl sub_080252D8
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	str r5, [sp, #0]
	str r1, [sp, #4]
	str r4, [sp, #8]
	mov r0, #25
	mov r1, #0
	mov r2, #11
	add r3, r6, #0
	bl sub_080255EC
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	mov r1, r8
	mov r2, #14
	ldrsh r0, [r1, r2]
	mov r1, #2
	add r2, sp, #12
	bl sub_080257F4
	str r5, [sp, #0]
	ldr r0, [r7, #0]
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #26
	mov r1, #0
	add r2, sp, #12
	add r3, r6, #0
	bl sub_080252D8
	ldr r1, [r7, #0]
	add r1, r1, r0
	str r1, [r7, #0]
	ldr r0, [sp, #32]
	cmp r0, #0
	bne _08026BDC
	mov r1, r8
	ldr r0, [r1, #88]
	mov r4, #16
	ldrsb r4, [r0, r4]
	mov r5, #12
	ldrsb r5, [r0, r5]
	mov r6, #13
	ldrsb r6, [r0, r6]
	mov r1, #143
	bl sub_08034CB0
	mov r2, r8
	ldr r0, [r2, #88]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	mov r1, r8
	ldr r0, [r1, #88]
	strb r4, [r0, #16]
	ldr r0, [r1, #88]
	strb r5, [r0, #12]
	ldr r0, [r1, #88]
	strb r6, [r0, #13]
_08026BDC:
	mov r0, r9
	bl sub_08025AEC
	cmp r0, #0
	bne _08026BF8
	ldr r0, [sp, #40]
	bl sub_080255B4
	mov r2, r8
	strh r0, [r2, #26]
	b _08026BFE
	.align 2, 0
_08026BF4:
	.4byte 0xFFFFFE00
_08026BF8:
	mov r0, #1
	mov r1, r8
	strh r0, [r1, #26]
_08026BFE:
	add sp, #44
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
