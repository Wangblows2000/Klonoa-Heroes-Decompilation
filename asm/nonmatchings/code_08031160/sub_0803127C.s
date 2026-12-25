	thumb_func_start sub_0803127C
sub_0803127C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	add r5, r1, #0
	ldr r1, _080312B8
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r1, #0]
	ldrb r4, [r0, #2]
	mov r0, #0
	mov r8, r0
	add r0, r7, #0
	bl sub_0802F568
	cmp r0, #0
	beq _080312BC
	add r0, r4, #0
	add r0, #16
	lsl r0, r0, #24
	lsr r4, r0, #24
	add r0, r7, #0
	add r0, #216
	ldr r0, [r0, #0]
	mov r8, r0
	b _080312D2
	.align 2, 0
_080312B8:
	.4byte gUnk_03000044
_080312BC:
	mov r1, #195
	lsl r1, r1, #2
	add r0, r5, r1
	ldr r1, [r0, #0]
	cmp r1, #0
	beq _080312D2
	mov r0, #15
	and r4, r0
	lsl r0, r4, #5
	add r1, r1, r0
	mov r8, r1
_080312D2:
	ldr r2, _08031320
	mov r10, r2
	ldr r1, [r2, #0]
	ldrh r0, [r1, #6]
	ldrb r2, [r1, #6]
	mov r12, r2
	lsr r6, r0, #8
	mov r0, r8
	cmp r0, #0
	beq _0803134E
	ldrh r3, [r1, #0]
	mov r0, #172
	lsl r0, r0, #1
	mov r2, #32
	mov r9, r2
	cmp r3, r0
	bne _080312F8
	ldrh r0, [r1, #4]
	mov r9, r0
_080312F8:
	mov r0, #52
	mul r0, r4
	mov r2, #231
	lsl r2, r2, #2
	add r0, r0, r2
	add r5, r5, r0
	add r2, r1, #0
	ldr r0, _08031324
	cmp r3, r0
	bne _08031328
	str r6, [sp, #0]
	ldrb r0, [r2, #3]
	str r0, [sp, #4]
	add r0, r5, #0
	mov r1, r8
	add r2, r4, #0
	mov r3, r12
	bl sub_0802F178
	b _0803134E
_08031320:
	.4byte gUnk_03000044
_08031324:
	.4byte 0x159
_08031328:
	mov r0, r12
	str r0, [sp, #0]
	str r6, [sp, #4]
	ldrb r0, [r1, #3]
	str r0, [sp, #8]
	add r0, r5, #0
	mov r1, r8
	mov r2, r9
	add r3, r4, #0
	bl sub_0802F104
	mov r1, r10
	ldr r0, [r1, #0]
	ldrh r1, [r0, #0]
	ldr r0, _0803136C
	cmp r1, r0
	bne _0803134E
	mov r0, #0
	strh r0, [r5, #38]
_0803134E:
	add r1, r7, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
	mov r0, #1
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803136C:
	.4byte 0x157
