	thumb_func_start sub_08051D40
sub_08051D40:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r4, r0, #0
	add r5, r1, #0
	lsl r2, r2, #16
	lsr r7, r2, #16
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r9, r3
	mov r0, #26
	ldrsh r3, [r4, r0]
	ldr r2, _08051D9C
	ldr r1, _08051DA0
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #1
	str r0, [sp, #8]
	mov r0, #1
	ldr r1, [sp, #8]
	and r1, r0
	str r1, [sp, #8]
	lsl r1, r1, #10
	ldr r0, _08051DA4
	add r1, r1, r0
	mov r10, r1
	mov r1, #197
	lsl r1, r1, #1
	add r0, r2, r1
	strb r5, [r0, #0]
	mov r6, #0
	mov r2, #160
	mov r8, r2
	cmp r3, #6
	bhi _08051DC8
	lsl r0, r3, #2
	ldr r1, _08051DA8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08051D9C:
	.4byte gUnk_03003670
_08051DA0:
	.4byte 0x189
_08051DA4:
	.4byte gUnk_0202F440
_08051DA8:
	.4byte _08051DAC
_08051DAC:
	.4byte _08051DC8
	.4byte _08051DDE
	.4byte _08051E34
	.4byte _08051E9C
	.4byte _08051F10
	.4byte _08051F98
	.4byte _08051FE4
_08051DC8:
	lsl r0, r7, #16
	asr r0, r0, #16
	mov r1, #7
	and r0, r1
	strh r0, [r4, #32]
	mov r3, r9
	lsl r0, r3, #16
	asr r0, r0, #16
	and r0, r1
	strh r0, [r4, #34]
	b _08052048
_08051DDE:
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	blt _08051DEA
	b _08052038
_08051DEA:
	lsl r0, r7, #16
	asr r2, r0, #17
	ldr r0, _08051E28
	mov r12, r0
	mov r5, #255
	mov r6, r10
	ldr r7, _08051E2C
	mov r1, r9
	lsl r0, r1, #16
	asr r3, r0, #17
	and r3, r5
_08051E00:
	ldr r0, [r7, #0]
	lsr r0, r0, #2
	add r0, r4, r0
	lsl r0, r0, #2
	and r0, r5
	lsl r0, r0, #1
	add r0, r12
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #27
	add r0, r2, r0
	ldr r1, _08051E30
	and r0, r1
	lsl r1, r3, #16
	orr r0, r1
	stmia r6!, {r0}
	add r4, #1
	cmp r4, r8
	blt _08051E00
	b _08052038
_08051E28:
	.4byte gUnk_0806A82C
_08051E2C:
	.4byte gUnk_030037DC
_08051E30:
	.4byte 0x1FF
_08051E34:
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	blt _08051E40
	b _08052038
_08051E40:
	lsl r0, r7, #16
	asr r0, r0, #17
	mov r12, r0
	ldr r6, _08051E90
	mov r5, #255
	mov r7, r10
	mov r2, r9
	lsl r0, r2, #16
	asr r3, r0, #17
_08051E52:
	ldr r0, _08051E94
	ldr r1, [r0, #0]
	lsr r1, r1, #2
	add r1, r4, r1
	lsl r0, r1, #2
	and r0, r5
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #27
	add r2, r12
	ldr r0, _08051E98
	and r2, r0
	and r1, r5
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r6
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #24
	add r0, r3, r0
	and r0, r5
	lsl r0, r0, #16
	orr r2, r0
	stmia r7!, {r2}
	add r4, #1
	cmp r4, r8
	blt _08051E52
	b _08052038
	.align 2, 0
_08051E90:
	.4byte gUnk_0806A82C
_08051E94:
	.4byte gUnk_030037DC
_08051E98:
	.4byte 0x1FF
_08051E9C:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r1, #23
	ldrsb r1, [r4, r1]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	blt _08051EB8
	b _08052038
_08051EB8:
	lsl r0, r7, #16
	asr r0, r0, #17
	mov r12, r0
	mov r5, #255
	mov r7, r10
	mov r2, r9
	lsl r0, r2, #16
	asr r6, r0, #17
_08051EC8:
	ldr r3, _08051F04
	ldr r0, [r3, #0]
	lsr r0, r0, #2
	add r0, r4, r0
	lsl r0, r0, #2
	and r0, r5
	lsl r0, r0, #1
	ldr r1, _08051F08
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #27
	add r0, r12
	ldr r1, [sp, #0]
	add r2, r0, r1
	ldr r0, _08051F0C
	and r2, r0
	ldr r0, [sp, #4]
	add r3, r6, r0
	and r3, r5
	add r2, r2, r1
	add r3, r3, r0
	lsl r0, r3, #16
	orr r2, r0
	stmia r7!, {r2}
	add r4, #1
	cmp r4, r8
	blt _08051EC8
	b _08052038
	.align 2, 0
_08051F04:
	.4byte gUnk_030037DC
_08051F08:
	.4byte gUnk_0806A82C
_08051F0C:
	.4byte 0x1FF
_08051F10:
	mov r2, #24
	ldrsh r0, [r4, r2]
	mov r1, #23
	ldrsb r1, [r4, r1]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	blt _08051F2C
	b _08052038
_08051F2C:
	lsl r0, r7, #16
	asr r0, r0, #17
	str r0, [sp, #12]
	ldr r6, _08051F8C
	mov r5, #255
	mov r12, r10
	mov r3, r9
	lsl r0, r3, #16
	asr r7, r0, #17
_08051F3E:
	ldr r0, _08051F90
	ldr r1, [r0, #0]
	lsr r1, r1, #2
	add r1, r4, r1
	lsl r0, r1, #2
	and r0, r5
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #27
	ldr r3, [sp, #12]
	add r2, r3, r0
	ldr r0, _08051F94
	and r2, r0
	and r1, r5
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r6
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #24
	add r3, r7, r0
	and r3, r5
	ldr r0, [sp, #0]
	add r2, r2, r0
	ldr r0, [sp, #4]
	add r3, r3, r0
	lsl r0, r3, #16
	orr r2, r0
	mov r0, r12
	add r0, #4
	mov r12, r0
	sub r0, #4
	stmia r0!, {r2}
	add r4, #1
	cmp r4, r8
	blt _08051F3E
	b _08052038
_08051F8C:
	.4byte gUnk_0806A82C
_08051F90:
	.4byte gUnk_030037DC
_08051F94:
	.4byte 0x1FF
_08051F98:
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	bge _08052038
	mov r1, #40
	mov r9, r1
	ldr r7, _08051FD8
	ldr r6, _08051FDC
	mov r5, #255
	mov r2, r10
	mov r3, #48
_08051FB0:
	ldr r0, [r6, #0]
	lsr r0, r0, #2
	add r0, r4, r0
	lsl r0, r0, #2
	and r0, r5
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #27
	add r0, r9
	ldr r1, _08051FE0
	and r0, r1
	lsl r1, r3, #16
	orr r0, r1
	stmia r2!, {r0}
	add r4, #1
	cmp r4, r8
	blt _08051FB0
	b _08052038
_08051FD8:
	.4byte gUnk_0806A82C
_08051FDC:
	.4byte gUnk_030037DC
_08051FE0:
	.4byte 0x1FF
_08051FE4:
	add r4, r6, #0
	lsl r5, r5, #2
	str r5, [sp, #16]
	cmp r4, r8
	bge _08052038
	mov r2, #40
	mov r12, r2
	ldr r5, _08052058
	ldr r3, _0805205C
	mov r9, r3
	mov r3, #255
	mov r7, #48
	mov r6, r10
_08051FFE:
	mov r0, r9
	ldr r1, [r0, #0]
	lsr r1, r1, #2
	add r1, r4, r1
	lsl r0, r1, #2
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #27
	add r2, r12
	ldr r0, _08052060
	and r2, r0
	and r1, r3
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r5
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #24
	add r0, r7, r0
	and r0, r3
	lsl r0, r0, #16
	orr r2, r0
	stmia r6!, {r2}
	add r4, #1
	cmp r4, r8
	blt _08051FFE
_08052038:
	ldr r2, [sp, #16]
	ldr r3, _08052064
	add r1, r2, r3
	ldr r2, _08052068
	mov r0, r10
	ldr r3, [sp, #8]
	bl sub_0804EA78
_08052048:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052058:
	.4byte gUnk_0806A82C
_0805205C:
	.4byte gUnk_030037DC
_08052060:
	.4byte 0x1FF
_08052064:
	.4byte 0x4000010
_08052068:
	.4byte 0xA6400001
