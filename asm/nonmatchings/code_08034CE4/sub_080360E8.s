	thumb_func_start sub_080360E8
sub_080360E8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	add r5, r1, #0
	mov r8, r2
	mov r10, r3
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	bne _08036108
	b _08036258
_08036108:
	bl sub_08052FE0
	mov r4, #0
	mov r0, #1
	strb r0, [r6, #0]
	mov r0, #3
	strb r0, [r6, #1]
	ldr r0, _08036220
	str r0, [r6, #60]
	mov r0, #2
	strb r0, [r6, #2]
	strb r4, [r6, #3]
	lsl r0, r7, #8
	str r0, [r6, #4]
	lsl r0, r5, #8
	str r0, [r6, #8]
	mov r1, r8
	lsl r0, r1, #8
	str r0, [r6, #12]
	add r0, r6, #0
	add r0, #46
	strb r4, [r0, #0]
	add r1, r6, #0
	add r1, #47
	ldr r0, [sp, #36]
	strb r0, [r1, #0]
	bl sub_08052684
	str r0, [r6, #56]
	bl sub_08034460
	str r0, [r6, #52]
	str r4, [sp, #0]
	ldr r1, _08036224
	mov r2, sp
	str r2, [r1, #0]
	ldr r7, [r6, #56]
	str r7, [r1, #4]
	ldr r0, _08036228
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add r0, r6, #0
	add r0, #44
	mov r1, r10
	strb r1, [r0, #0]
	mov r2, #37
	add r2, r2, r7
	mov r9, r2
	strb r1, [r2, #0]
	mov r0, #39
	add r0, r0, r7
	mov r8, r0
	mov r1, #2
	strb r1, [r0, #0]
	add r0, r7, #0
	add r0, #38
	strb r4, [r0, #0]
	strh r4, [r7, #40]
	ldrb r1, [r2, #0]
	mov r0, r8
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r0, r6, #0
	bl sub_08040790
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	add r0, r6, #0
	bl sub_080406E4
	add r0, r6, #0
	bl sub_08040618
	add r1, r7, #0
	add r1, #62
	strb r0, [r1, #0]
	lsl r1, r0, #3
	add r1, r1, r0
	lsl r1, r1, #2
	ldr r3, _0803622C
	add r1, r1, r3
	mov r0, #252
	lsl r0, r0, #1
	add r3, r3, r0
	add r0, r6, #0
	mov r2, #0
	bl sub_08040624
	mov r2, r9
	ldrb r1, [r2, #0]
	mov r0, r8
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r0, r6, #0
	bl sub_080407C0
	add r0, r6, #0
	mov r1, #12
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r6, #52]
	ldrb r1, [r6, #1]
	bl sub_08034CE4
	ldr r0, [r6, #52]
	mov r1, #3
	bl sub_080346A0
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #20
	orr r0, r1
	str r0, [r6, #48]
	add r0, r6, #0
	bl sub_0803DE74
	add r0, r6, #0
	mov r1, #20
	mov r2, #12
	mov r3, #16
	bl sub_0803E60C
	ldr r4, _08036230
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	ldr r0, [r0, #0]
	cmp r0, r1
	beq _08036234
	add r0, r6, #0
	bl sub_08052FE0
	mov r6, #0
	b _08036258
	.align 2, 0
_08036220:
	.4byte sub_08040BCC
_08036224:
	.4byte 0x40000D4
_08036228:
	.4byte 0x85000012
_0803622C:
	.4byte gUnk_082513A0
_08036230:
	.4byte gUnk_03003670
_08036234:
	mov r1, r9
	ldrb r0, [r1, #0]
	lsl r0, r0, #2
	mov r2, #154
	lsl r2, r2, #1
	add r1, r4, r2
	add r0, r0, r1
	str r6, [r0, #0]
	mov r0, #1
	bl sub_08038348
	mov r1, #204
	lsl r1, r1, #1
	add r0, r4, r1
	str r6, [r0, #0]
	add r0, r6, #0
	bl sub_0803DF48
_08036258:
	add r0, r6, #0
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
