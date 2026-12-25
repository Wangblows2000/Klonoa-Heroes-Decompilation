	thumb_func_start sub_0803BFD0
sub_0803BFD0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r4, r0, #0
	cmp r4, #0
	beq _0803BFF4
	mov r0, #0
	bl sub_08053724
	mov r9, r4
	ldr r1, [r4, #28]
	add r2, r4, r1
	ldrh r1, [r4, #22]
	cmp r1, #0
	bne _0803BFF8
_0803BFF4:
	mov r0, #0
	b _0803C1A8
_0803BFF8:
	mov r1, #0
	mov r8, r1
	mov r7, #0
	mov r5, #0
	mov r6, #0
	add r4, r2, #0
	mov r10, r6
	mov r2, r9
	ldrh r2, [r2, #22]
	cmp r10, r2
	blt _0803C010
	b _0803C1A8
_0803C010:
	ldrh r1, [r4, #0]
	sub r1, #1
	cmp r1, #14
	bls _0803C01A
	b _0803C198
_0803C01A:
	lsl r1, r1, #2
	ldr r2, _0803C024
	add r1, r1, r2
	ldr r1, [r1, #0]
	mov pc, r1
_0803C024:
	.4byte 0x803C028
	stmia r0!, {r2, r5, r6}
	lsr r3, r0, #32
	stmia r0!, {r2, r3, r5, r6}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r0!, {r1, r2, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r1, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r2, r3, r5}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r1!, {r3, r4, r7}
	lsr r3, r0, #32
	stmia r0!, {r1, r2, r3, r4, r7}
	lsr r3, r0, #32
	add r0, r4, #0
	bl sub_0803B3B8
	b _0803C198
	mov r0, #4
	add r1, r7, #0
	mov r2, #0
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFBD6
	add r1, r0, #0
	cmp r1, #0
	bne _0803C092
	mov r3, #2
	ldrsh r1, [r4, r3]
	mov r0, #4
	ldrsh r2, [r4, r0]
	mov r0, #6
	ldrsh r3, [r4, r0]
	str r7, [sp, #0]
	add r0, r4, #0
	.2byte 0xF7FD
	.2byte 0xFF6F
_0803C092:
	add r7, #1
	b _0803C198
	add r0, r4, #0
	.2byte 0xF7FF
	.2byte 0xFD06
	b _0803C198
	ldrb r0, [r4, #8]
	cmp r0, #4
	bhi _0803C120
	lsl r0, r0, #2
	ldr r1, _0803C0B0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803C0B0:
	stmia r0!, {r2, r4, r5, r7}
	lsr r3, r0, #32
	stmia r0!, {r3, r6, r7}
	lsr r3, r0, #32
	stmia r0!, {r3, r6, r7}
	lsr r3, r0, #32
	stmia r0!, {r3, r5, r6, r7}
	lsr r3, r0, #32
	stmia r1!, {r2}
	lsr r3, r0, #32
	stmia r1!, {r5}
	lsr r3, r0, #32
	mov r0, #3
	mov r1, r8
	mov r2, #0
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFBA8
	add r1, r0, #0
	cmp r1, #0
	bne _0803C0E2
	add r0, r4, #0
	mov r1, r8
	.2byte 0xF7FE
	.2byte 0xFCB7
_0803C0E2:
	mov r1, #1
	add r8, r1
	b _0803C198
	mov r0, #5
	add r1, r5, #0
	mov r2, #1
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFB98
	add r1, r0, #0
	cmp r1, #0
	bne _0803C18E
	add r0, r4, #0
	add r1, r5, #0
	.2byte 0xF7FE
	.2byte 0xFCA7
	b _0803C18E
	mov r0, #5
	add r1, r5, #0
	mov r2, #2
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFB8A
	add r1, r0, #0
	cmp r1, #0
	bne _0803C18E
	add r0, r4, #0
	add r1, r5, #0
	.2byte 0xF7FE
	.2byte 0xFC99
	b _0803C18E
_0803C120:
	mov r1, #1
	neg r1, r1
	add r0, r4, #0
	.2byte 0xF7FE
	.2byte 0xFC93
	b _0803C198
	ldrb r1, [r4, #8]
	cmp r1, #0
	beq _0803C136
	cmp r1, #4
	bne _0803C142
_0803C136:
	mov r1, #1
	neg r1, r1
	add r0, r4, #0
	.2byte 0xF7FE
	.2byte 0xFFF6
	b _0803C198
_0803C142:
	cmp r1, #1
	bne _0803C164
	mov r0, #7
	add r1, r6, #0
	mov r2, #0
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFB69
	add r1, r0, #0
	cmp r1, #0
	bne _0803C160
	add r0, r4, #0
	add r1, r6, #0
	.2byte 0xF7FE
	.2byte 0xFFE6
_0803C160:
	add r6, #1
	b _0803C198
_0803C164:
	cmp r1, #2
	bne _0803C170
	mov r0, #5
	add r1, r5, #0
	mov r2, #1
	b _0803C17A
_0803C170:
	cmp r1, #3
	bne _0803C198
	mov r0, #5
	add r1, r5, #0
	mov r2, #2
_0803C17A:
	mov r3, #0
	.2byte 0xF017
	.2byte 0xFB52
	add r1, r0, #0
	cmp r1, #0
	bne _0803C18E
	add r0, r4, #0
	add r1, r5, #0
	.2byte 0xF7FE
	.2byte 0xFFCF
_0803C18E:
	add r5, #1
	b _0803C198
	add r0, r4, #0
	.2byte 0xF7FF
	.2byte 0xFD6E
_0803C198:
	mov r2, #1
	add r10, r2
	add r4, #16
	mov r3, r9
	ldrh r3, [r3, #22]
	cmp r10, r3
	bge _0803C1A8
	b _0803C010
_0803C1A8:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
