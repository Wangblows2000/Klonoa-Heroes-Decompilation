	thumb_func_start Entity52_Update
Entity52_Update:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r6, #0
	add r7, #68
	ldrh r1, [r7, #4]
	mov r2, #4
	ldrsh r0, [r7, r2]
	cmp r0, #0
	bgt _08022774
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _08022778
	mov r0, #20
	b _08022776
_08022774:
	sub r0, r1, #1
_08022776:
	strh r0, [r7, #4]
_08022778:
	mov r3, #0
	ldrsh r1, [r7, r3]
	mov r2, #2
	ldrsh r0, [r7, r2]
	ldrh r4, [r7, #0]
	cmp r1, r0
	bgt _080227BC
	ldr r2, [r7, #8]
	cmp r2, #0
	beq _080227BC
	ldr r0, [r2, #4]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	ldr r3, _080227B4
	add r0, r0, r3
	ldr r3, _080227B8
	cmp r0, r3
	bhi _080227BC
	ldr r0, [r2, #12]
	ldr r1, [r6, #12]
	sub r0, r0, r1
	ldr r1, _080227B4
	add r0, r0, r1
	cmp r0, r3
	bhi _080227BC
	mov r0, #0
	str r0, [r2, #76]
	ldr r0, [r6, #56]
	b _0802293E
	.align 2, 0
_080227B4:
	.4byte 0x7FF
_080227B8:
	.4byte 0xFFE
_080227BC:
	lsl r0, r4, #16
	cmp r0, #0
	ble _080227CC
	sub r0, r4, #1
	strh r0, [r7, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080227E2
_080227CC:
	ldr r0, [r7, #8]
	cmp r0, #0
	bne _080227E2
	add r0, r6, #4
	mov r1, #0
	bl sub_08006AF8
	cmp r0, #0
	beq _080227E2
	ldr r0, [r6, #56]
	b _0802293E
_080227E2:
	mov r2, #0
	ldrsh r1, [r7, r2]
	mov r3, #2
	ldrsh r0, [r7, r3]
	cmp r1, r0
	bgt _0802287C
	ldr r2, [r7, #8]
	cmp r2, #0
	beq _08022812
	ldr r0, [r2, #4]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	lsl r0, r0, #8
	asr r0, r0, #16
	ldr r1, [r2, #12]
	ldr r2, [r6, #12]
	sub r1, r1, r2
	lsl r1, r1, #8
	asr r1, r1, #16
	bl ArcTan2
	lsl r0, r0, #16
	lsr r0, r0, #24
	strh r0, [r7, #6]
_08022812:
	ldr r5, _08022878
	mov r1, #6
	ldrsh r0, [r7, r1]
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r2, r0, #2
	add r2, r2, r0
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r3, #2
	ldrsh r1, [r7, r3]
	mov r3, #0
	ldrsh r0, [r7, r3]
	sub r0, r1, r0
	mul r0, r2
	bl __divsi3
	str r0, [r6, #16]
	ldrh r0, [r7, #6]
	and r4, r0
	lsl r4, r4, #1
	add r4, r4, r5
	ldrh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r2, r0, #2
	add r2, r2, r0
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #2
	ldrsh r1, [r7, r0]
	mov r3, #0
	ldrsh r0, [r7, r3]
	sub r0, r1, r0
	mul r0, r2
	bl __divsi3
	str r0, [r6, #24]
	add r0, r6, #0
	add r0, #16
	bl sub_08024DE0
	b _080228DE
_08022878:
	.4byte gUnk_0806A82C
_0802287C:
	ldr r5, _0802290C
	ldr r0, [r7, #12]
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r2, r0, #2
	add r2, r2, r0
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r1, #0
	ldrsh r0, [r7, r1]
	mov r3, #2
	ldrsh r1, [r7, r3]
	sub r0, r0, r1
	mul r0, r2
	bl __divsi3
	str r0, [r6, #16]
	ldr r0, [r7, #12]
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r2, r0, #2
	add r2, r2, r0
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r1, #0
	ldrsh r0, [r7, r1]
	mov r3, #2
	ldrsh r1, [r7, r3]
	sub r0, r0, r1
	mul r0, r2
	bl __divsi3
	str r0, [r6, #24]
	add r0, r6, #0
	add r0, #16
	bl sub_08024DE0
_080228DE:
	mov r0, #0
	ldrsh r1, [r7, r0]
	mov r2, #2
	ldrsh r0, [r7, r2]
	cmp r1, r0
	bgt _080228F0
	ldr r0, [r7, #8]
	cmp r0, #0
	bne _08022910
_080228F0:
	ldr r0, [r6, #4]
	ldr r1, [r6, #12]
	bl sub_08006ED4
	cmp r0, #1
	ble _08022910
	ldrh r0, [r7, #2]
	strh r0, [r7, #0]
	ldr r0, [r7, #8]
	cmp r0, #0
	bne _08022928
	ldr r0, [r6, #56]
	b _0802293E
	.align 2, 0
_0802290C:
	.4byte gUnk_0806A82C
_08022910:
	ldr r0, [r6, #4]
	ldr r1, [r6, #16]
	add r0, r0, r1
	str r0, [r6, #4]
	ldr r0, [r6, #8]
	ldr r1, [r6, #20]
	add r0, r0, r1
	str r0, [r6, #8]
	ldr r0, [r6, #12]
	ldr r1, [r6, #24]
	add r0, r0, r1
	str r0, [r6, #12]
_08022928:
	ldr r2, [r6, #56]
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r0, #0
	bgt _08022950
	ldr r1, [r7, #8]
	cmp r1, #0
	beq _0802293C
	mov r0, #0
	str r0, [r1, #76]
_0802293C:
	add r0, r2, #0
_0802293E:
	bl sub_080526B4
	ldr r0, [r6, #52]
	bl sub_080344B0
	add r0, r6, #0
	bl sub_08052FE0
	b _0802296E
_08022950:
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0802296E
	add r0, r2, #0
	bl sub_080526B4
	ldr r0, [r6, #52]
	bl sub_080344B0
	add r0, r6, #0
	bl sub_08052FE0
_0802296E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
