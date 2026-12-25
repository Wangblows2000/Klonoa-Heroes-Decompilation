	thumb_func_start sub_08039798
sub_08039798:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r6, _080397D8
	mov r1, #154
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r2, [r0, #0]
	ldr r3, [r2, #56]
	ldr r0, [r3, #44]
	mov r1, #160
	lsl r1, r1, #8
	orr r0, r1
	str r0, [r3, #44]
	ldr r0, [r2, #48]
	ldr r1, _080397DC
	orr r0, r1
	str r0, [r2, #48]
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _080397E6
	cmp r5, #0
	beq _080397CC
	cmp r5, #1
	beq _080397E0
_080397CC:
	ldrb r0, [r6, #0]
	add r0, #1
	strb r0, [r6, #0]
	strb r4, [r6, #1]
	b _0803983A
	.align 2, 0
_080397D8:
	.4byte gUnk_03003670
_080397DC:
	.4byte 0x80000001
_080397E0:
	bl sub_0804F040
	b _0803983A
_080397E6:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #12
	strb r0, [r4, #1]
	str r1, [r4, #60]
	strb r1, [r4, #2]
	mov r0, #192
	lsl r0, r0, #1
	str r0, [r4, #72]
	mov r0, #1
	str r0, [r4, #76]
	cmp r5, #0
	beq _0803980C
	cmp r5, #1
	beq _08039810
_0803980C:
	mov r0, #25
	b _08039812
_08039810:
	mov r0, #26
_08039812:
	bl sub_080343D0
	str r0, [r4, #80]
	mov r0, #0
	str r0, [r4, #68]
	add r0, r4, #0
	add r0, #45
	strb r5, [r0, #0]
	ldr r0, _08039840
	mov r1, #1
	strb r1, [r0, #1]
	ldr r0, _08039844
	ldr r2, _08039848
	add r0, r0, r2
	strb r1, [r0, #0]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_0803983A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08039840:
	.4byte gUnk_03005F60
_08039844:
	.4byte gUnk_03003670
_08039848:
	.4byte 0x123
