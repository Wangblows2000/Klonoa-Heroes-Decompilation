	thumb_func_start sub_08045B54
sub_08045B54:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r4, r0, #0
	mov r8, r1
	mov r9, r2
	ldr r0, _08045BBC
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r6, [r0, #0]
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	bne _08045B78
	b _08045C9C
_08045B78:
	bl sub_08034460
	add r7, r0, #0
	cmp r7, #0
	bne _08045B84
	b _08045C9C
_08045B84:
	add r0, r5, #0
	bl sub_08052FE0
	mov r0, #5
	strb r0, [r5, #0]
	mov r0, #2
	strb r0, [r5, #1]
	mov r0, #1
	strb r0, [r5, #2]
	ldr r0, _08045BC0
	str r0, [r5, #60]
	str r7, [r5, #52]
	add r0, r4, #0
	mov r1, #8
	bl sub_080511E0
	cmp r0, #0
	beq _08045BC4
	ldr r0, [r6, #4]
	str r0, [r5, #4]
	ldr r0, [r6, #8]
	mov r1, #128
	lsl r1, r1, #6
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r6, #12]
	b _08045BCE
	.align 2, 0
_08045BBC:
	.4byte gUnk_03003670
_08045BC0:
	.4byte sub_0804581C
_08045BC4:
	ldr r0, [r4, #0]
	str r0, [r5, #4]
	ldr r0, [r4, #4]
	str r0, [r5, #8]
	ldr r0, [r4, #8]
_08045BCE:
	str r0, [r5, #12]
	mov r1, r8
	ldr r0, [r1, #0]
	str r0, [r5, #16]
	ldr r0, [r1, #4]
	str r0, [r5, #20]
	ldr r0, [r1, #8]
	str r0, [r5, #24]
	mov r0, #16
	neg r0, r0
	str r0, [r5, #32]
	mov r0, #3
	str r0, [r5, #68]
	mov r0, #1
	str r0, [r5, #76]
	add r0, r5, #0
	add r0, #45
	mov r4, #0
	strb r4, [r0, #0]
	ldr r0, [r5, #52]
	mov r1, #8
	bl sub_08034CE4
	ldr r0, [r5, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r5, #52]
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #1
	bl sub_080347BC
	mov r0, r9
	strb r0, [r6, #0]
	str r4, [r5, #80]
	mov r1, r9
	cmp r1, #4
	bhi _08045C78
	lsl r0, r1, #2
	ldr r1, _08045C2C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08045C2C:
	.4byte _08045C30
_08045C30:
	.4byte _08045C44
	.4byte _08045C4A
	.4byte _08045C54
	.4byte _08045C5C
	.4byte _08045C6C
_08045C44:
	mov r0, #251
	lsl r0, r0, #2
	b _08045C60
_08045C4A:
	ldr r0, _08045C50
	b _08045C60
	.align 2, 0
_08045C50:
	.4byte 0x3ED
_08045C54:
	ldr r0, _08045C58
	b _08045C60
_08045C58:
	.4byte 0x3EE
_08045C5C:
	mov r0, #252
	lsl r0, r0, #2
_08045C60:
	str r0, [r5, #80]
	ldr r0, [r5, #52]
	mov r1, #1
	bl sub_080346A0
	b _08045C78
_08045C6C:
	ldr r0, _08045CA8
	str r0, [r5, #80]
	ldr r0, [r5, #52]
	mov r1, #2
	bl sub_080346A0
_08045C78:
	add r0, r5, #0
	mov r1, #12
	mov r2, #16
	bl sub_080410D0
	bl sub_08054DF8
	mov r1, #63
	and r1, r0
	mov r0, #210
	lsl r0, r0, #1
	add r1, r1, r0
	str r1, [r5, #72]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #14
	orr r0, r1
	str r0, [r5, #48]
_08045C9C:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08045CA8:
	.4byte 0x3F2
