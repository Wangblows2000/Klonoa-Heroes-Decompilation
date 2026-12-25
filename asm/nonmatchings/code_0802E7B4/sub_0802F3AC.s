	thumb_func_start sub_0802F3AC
sub_0802F3AC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	ldrh r1, [r7, #42]
	cmp r1, #0
	bne _0802F3C2
	b _0802F51A
_0802F3C2:
	ldrh r0, [r7, #38]
	cmp r0, #0
	beq _0802F4B2
	sub r0, #1
	strh r0, [r7, #38]
	lsl r0, r0, #16
	cmp r0, #0
	beq _0802F4B2
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802F3E0
	ldrh r0, [r7, #38]
	mov r9, r0
	b _0802F3E8
_0802F3E0:
	ldrh r1, [r7, #36]
	ldrh r0, [r7, #38]
	sub r1, r1, r0
	mov r9, r1
_0802F3E8:
	ldrh r1, [r7, #42]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0802F494
	ldrh r1, [r7, #40]
	mov r2, #31
	and r2, r1
	str r2, [sp, #0]
	mov r3, #248
	lsl r3, r3, #2
	add r0, r3, #0
	and r0, r1
	lsr r0, r0, #5
	str r0, [sp, #4]
	mov r2, #248
	lsl r2, r2, #7
	add r0, r2, #0
	and r0, r1
	lsr r0, r0, #10
	str r0, [sp, #8]
	mov r0, #0
	mov r8, r0
	mov r10, r7
_0802F418:
	ldr r1, [r7, #32]
	mov r2, r8
	lsl r0, r2, #1
	add r0, r0, r1
	ldrh r6, [r0, #0]
	add r0, r6, #0
	mov r1, #31
	and r0, r1
	ldrh r3, [r7, #36]
	ldr r1, [sp, #0]
	mov r2, r9
	bl sub_0802F1B4
	add r5, r0, #0
	lsl r5, r5, #16
	lsr r5, r5, #16
	add r0, r6, #0
	mov r2, #248
	lsl r2, r2, #2
	and r0, r2
	lsr r0, r0, #5
	ldrh r3, [r7, #36]
	ldr r1, [sp, #4]
	mov r2, r9
	bl sub_0802F1B4
	add r4, r0, #0
	lsl r4, r4, #16
	lsr r4, r4, #16
	mov r0, #248
	lsl r0, r0, #7
	and r6, r0
	lsr r6, r6, #10
	ldrh r3, [r7, #36]
	add r0, r6, #0
	ldr r1, [sp, #8]
	mov r2, r9
	bl sub_0802F1B4
	lsl r0, r0, #16
	mov r1, #31
	and r5, r1
	lsl r4, r4, #5
	mov r2, #248
	lsl r2, r2, #2
	and r4, r2
	orr r5, r4
	lsr r0, r0, #6
	mov r1, #248
	lsl r1, r1, #7
	and r0, r1
	orr r5, r0
	mov r2, r10
	strh r5, [r2, #0]
	mov r0, #2
	add r10, r0
	mov r1, #1
	add r8, r1
	mov r2, r8
	cmp r2, #15
	ble _0802F418
	b _0802F51A
_0802F494:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802F4A4
	add r0, r7, #0
	bl sub_0802F2F8
	b _0802F51A
_0802F4A4:
	mov r0, r9
	lsl r1, r0, #16
	lsr r1, r1, #16
	add r0, r7, #0
	bl sub_0802F1DC
	b _0802F51A
_0802F4B2:
	add r2, r7, #0
	ldrh r1, [r7, #42]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802F4DA
	ldr r1, [r7, #32]
	mov r0, #15
	mov r8, r0
_0802F4C4:
	ldrh r0, [r1, #0]
	strh r0, [r2, #0]
	add r1, #2
	add r2, #2
	mov r0, #1
	neg r0, r0
	add r8, r0
	mov r0, r8
	cmp r0, #0
	bge _0802F4C4
	b _0802F512
_0802F4DA:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802F4FA
	mov r1, #15
	mov r8, r1
_0802F4E6:
	ldrh r0, [r7, #40]
	strh r0, [r2, #0]
	add r2, #2
	mov r0, #1
	neg r0, r0
	add r8, r0
	mov r1, r8
	cmp r1, #0
	bge _0802F4E6
	b _0802F512
_0802F4FA:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802F50A
	add r0, r7, #0
	bl sub_0802F2F8
	b _0802F512
_0802F50A:
	ldrh r1, [r7, #36]
	add r0, r7, #0
	bl sub_0802F1DC
_0802F512:
	ldrh r1, [r7, #42]
	mov r0, #4
	orr r0, r1
	strh r0, [r7, #42]
_0802F51A:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
