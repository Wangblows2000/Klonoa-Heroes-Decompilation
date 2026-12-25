	thumb_func_start sub_08025470
sub_08025470:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r6, r0, #0
	mov r8, r1
	mov r9, r3
	ldr r1, [sp, #56]
	ldr r3, [sp, #64]
	ldr r0, [sp, #68]
	mov r10, r0
	str r6, [sp, #8]
	ldr r4, [sp, #52]
	lsl r0, r4, #14
	add r5, r0, r1
	mov r0, #15
	ldr r7, [sp, #60]
	and r7, r0
	str r7, [sp, #60]
	add r4, r2, #0
	mov r0, #0
	str r0, [sp, #0]
	ldr r0, _080254CC
	ldr r0, [r0, #0]
	ldr r1, _080254D0
	add r1, r0, r1
	str r1, [sp, #4]
	ldrh r0, [r4, #0]
	ldr r1, _080254D4
	cmp r0, r1
	beq _0802559E
	cmp r3, #0
	beq _08025590
	ldr r2, _080254D8
_080254B8:
	cmp r0, r2
	bne _080254BE
	sub r3, #1
_080254BE:
	add r4, #2
	ldrh r0, [r4, #0]
	cmp r0, r1
	beq _0802559E
	cmp r3, #0
	bne _080254B8
	b _08025590
_080254CC:
	.4byte gUnk_0828FD60
_080254D0:
	.4byte gUnk_0828FD20
_080254D4:
	.4byte 0xFFFF
_080254D8:
	.4byte 0xFFFD
_080254DC:
	ldr r3, _080254F0
	cmp r0, r3
	bne _080254F4
	mov r7, #2
	add r8, r7
	ldr r6, [sp, #8]
	mov r0, #1
	neg r0, r0
	add r10, r0
	b _0802558E
_080254F0:
	.4byte 0xFFFD
_080254F4:
	cmp r6, #29
	ble _080254FE
	mov r1, #2
	add r8, r1
	ldr r6, [sp, #8]
_080254FE:
	ldrh r2, [r4, #0]
	mov r3, #31
	add r0, r2, #0
	and r0, r3
	lsr r1, r2, #5
	lsl r1, r1, #6
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	ldr r0, [sp, #4]
	add r1, r5, #0
	str r3, [sp, #12]
	bl sub_08056508
	ldr r2, [sp, #52]
	lsl r2, r2, #14
	str r2, [sp, #16]
	sub r0, r5, r2
	lsl r0, r0, #11
	lsr r2, r0, #16
	ldr r3, [sp, #12]
	mov r7, r9
	cmp r7, #0
	beq _08025540
	mov r1, r8
	lsl r0, r1, #6
	lsl r1, r6, #1
	add r1, r9
	add r0, r0, r1
	ldr r7, [sp, #60]
	lsl r1, r7, #12
	orr r2, r1
	strh r2, [r0, #0]
_08025540:
	add r5, #32
	ldr r0, [sp, #0]
	add r0, #32
	str r0, [sp, #0]
	ldrh r2, [r4, #0]
	add r1, r2, #0
	and r1, r3
	lsr r0, r2, #5
	lsl r0, r0, #6
	add r1, r1, r0
	lsl r1, r1, #16
	lsr r2, r1, #16
	add r2, #32
	ldr r0, [sp, #4]
	add r1, r5, #0
	bl sub_08056508
	ldr r1, [sp, #16]
	sub r0, r5, r1
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r3, r9
	cmp r3, #0
	beq _08025584
	mov r0, r8
	add r0, #1
	lsl r0, r0, #6
	lsl r1, r6, #1
	add r1, r9
	add r0, r0, r1
	ldr r7, [sp, #60]
	lsl r1, r7, #12
	orr r2, r1
	strh r2, [r0, #0]
_08025584:
	add r5, #32
	ldr r0, [sp, #0]
	add r0, #32
	str r0, [sp, #0]
	add r6, #1
_0802558E:
	add r4, #2
_08025590:
	ldrh r0, [r4, #0]
	ldr r1, _080255B0
	cmp r0, r1
	beq _0802559E
	mov r2, r10
	cmp r2, #0
	bne _080254DC
_0802559E:
	ldr r0, [sp, #0]
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080255B0:
	.4byte 0xFFFF
