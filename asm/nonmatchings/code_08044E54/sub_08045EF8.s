	thumb_func_start sub_08045EF8
sub_08045EF8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	add r4, r0, #0
	add r7, r1, #0
	add r5, r2, #0
	mov r9, r3
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	bne _08045F16
	b _08046054
_08045F16:
	bl sub_08052FE0
	mov r0, #1
	strb r0, [r6, #0]
	strb r0, [r6, #1]
	ldr r0, _0804601C
	str r0, [r6, #60]
	mov r0, #2
	strb r0, [r6, #2]
	mov r0, #0
	strb r0, [r6, #3]
	lsl r0, r4, #8
	str r0, [r6, #4]
	lsl r0, r7, #8
	str r0, [r6, #8]
	lsl r0, r5, #8
	str r0, [r6, #12]
	add r0, r6, #0
	add r0, #46
	mov r1, #0
	strb r1, [r0, #0]
	add r1, r6, #0
	add r1, #47
	ldr r0, [sp, #32]
	strb r0, [r1, #0]
	bl sub_08052684
	str r0, [r6, #56]
	bl sub_08034460
	str r0, [r6, #52]
	mov r2, #0
	str r2, [sp, #0]
	ldr r1, _08046020
	mov r0, sp
	str r0, [r1, #0]
	ldr r4, [r6, #56]
	str r4, [r1, #4]
	ldr r0, _08046024
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add r0, r6, #0
	add r0, #44
	mov r1, r9
	strb r1, [r0, #0]
	mov r2, #37
	add r2, r2, r4
	mov r8, r2
	strb r1, [r2, #0]
	add r7, r4, #0
	add r7, #39
	mov r0, #0
	strb r0, [r7, #0]
	mov r1, #0
	strh r1, [r4, #40]
	ldrb r1, [r2, #0]
	mov r2, #0
	ldrsb r2, [r7, r2]
	add r0, r6, #0
	bl sub_08040790
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r0, r6, #0
	bl sub_080406E4
	add r0, r6, #0
	bl sub_08040618
	add r4, #62
	strb r0, [r4, #0]
	lsl r1, r0, #3
	add r1, r1, r0
	lsl r1, r1, #2
	ldr r3, _08046028
	add r1, r1, r3
	mov r2, #153
	lsl r2, r2, #2
	add r3, r3, r2
	add r0, r6, #0
	mov r2, #0
	bl sub_08040624
	mov r0, r8
	ldrb r1, [r0, #0]
	mov r2, #0
	ldrsb r2, [r7, r2]
	add r0, r6, #0
	bl sub_080407C0
	add r0, r6, #0
	mov r1, #8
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
	mov r1, #18
	mov r2, #8
	mov r3, #16
	bl sub_0803E60C
	ldr r4, _0804602C
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	mov r1, #0
	ldrsb r1, [r7, r1]
	ldr r0, [r0, #0]
	cmp r0, r1
	beq _08046030
	add r0, r6, #0
	bl sub_08052FE0
	mov r6, #0
	b _08046054
_0804601C:
	.4byte sub_08040BCC
_08046020:
	.4byte 0x40000D4
_08046024:
	.4byte 0x85000012
_08046028:
	.4byte gUnk_08251C58
_0804602C:
	.4byte gUnk_03003670
_08046030:
	mov r2, r8
	ldrb r0, [r2, #0]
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
_08046054:
	add r0, r6, #0
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
