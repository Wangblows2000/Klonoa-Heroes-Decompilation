	thumb_func_start sub_0805712C
sub_0805712C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r6, r0, #0
	str r1, [sp, #0]
	mov r8, r3
	ldr r1, [sp, #48]
	ldr r0, [sp, #52]
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r4, [sp, #44]
	lsl r0, r4, #14
	lsl r1, r1, #5
	add r4, r0, r1
	mov r0, #15
	and r0, r3
	str r0, [sp, #4]
	add r5, r2, #0
	mov r1, #0
	mov r10, r1
	mov r0, #128
	lsl r0, r0, #2
	and r0, r3
	cmp r0, #0
	bne _0805717C
	mov r0, #16
	and r0, r3
	cmp r0, #0
	bne _08057174
	ldr r0, _08057170
	b _0805717E
_08057170:
	.4byte gUnk_0828FD64
_08057174:
	ldr r0, _08057178
	b _0805717E
_08057178:
	.4byte gUnk_0828FD60
_0805717C:
	ldr r0, _080571E4
_0805717E:
	ldr r0, [r0, #0]
	ldr r1, _080571E8
	add r7, r0, r1
	mov r0, #16
	and r0, r3
	cmp r0, #0
	bne _080571F4
	ldrh r0, [r5, #0]
	ldr r1, _080571EC
	cmp r0, r1
	bne _08057196
	b _0805729C
_08057196:
	ldr r2, _080571F0
	cmp r0, r2
	bne _0805719E
	b _0805729C
_0805719E:
	lsl r1, r6, #1
	ldr r3, [sp, #0]
	lsl r0, r3, #6
	add r0, r8
	add r6, r1, r0
	mov r9, r2
_080571AA:
	ldrh r2, [r5, #0]
	add r0, r7, #0
	add r1, r4, #0
	bl sub_08056508
	ldr r1, [sp, #44]
	lsl r0, r1, #14
	sub r0, r4, r0
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r3, r8
	cmp r3, #0
	beq _080571CC
	ldr r1, [sp, #4]
	lsl r0, r1, #12
	orr r2, r0
	strh r2, [r6, #0]
_080571CC:
	add r4, #32
	mov r3, #1
	add r10, r3
	add r6, #2
	add r5, #2
	ldrh r0, [r5, #0]
	ldr r1, _080571EC
	cmp r0, r1
	beq _0805729C
	cmp r0, r9
	bne _080571AA
	b _0805729C
_080571E4:
	.4byte gUnk_0828FD68
_080571E8:
	.4byte gUnk_0828FD20
_080571EC:
	.4byte 0xFFFF
_080571F0:
	.4byte 0xFFFD
_080571F4:
	ldrh r1, [r5, #0]
	ldr r0, _080572B0
	cmp r1, r0
	beq _0805729C
	sub r0, #2
	cmp r1, r0
	beq _0805729C
	ldr r3, [sp, #44]
	lsl r3, r3, #14
	mov r9, r3
	lsl r0, r6, #1
	mov r1, r8
	add r6, r0, r1
	ldr r0, [sp, #0]
	add r0, #1
	lsl r0, r0, #6
	str r0, [sp, #8]
_08057216:
	ldrh r2, [r5, #0]
	add r0, r2, #0
	mov r3, #31
	and r0, r3
	lsr r1, r2, #5
	lsl r1, r1, #6
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	add r0, r7, #0
	add r1, r4, #0
	bl sub_08056508
	mov r1, r9
	sub r0, r4, r1
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r3, r8
	cmp r3, #0
	beq _0805724C
	ldr r0, [sp, #0]
	lsl r1, r0, #6
	add r1, r1, r6
	ldr r3, [sp, #4]
	lsl r0, r3, #12
	orr r2, r0
	strh r2, [r1, #0]
_0805724C:
	add r4, #32
	ldrh r2, [r5, #0]
	add r1, r2, #0
	mov r0, #31
	and r1, r0
	lsr r0, r2, #5
	lsl r0, r0, #6
	add r1, r1, r0
	lsl r1, r1, #16
	lsr r2, r1, #16
	add r2, #32
	add r0, r7, #0
	add r1, r4, #0
	bl sub_08056508
	mov r1, r9
	sub r0, r4, r1
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r3, r8
	cmp r3, #0
	beq _08057284
	ldr r0, [sp, #8]
	add r1, r0, r6
	ldr r3, [sp, #4]
	lsl r0, r3, #12
	orr r2, r0
	strh r2, [r1, #0]
_08057284:
	add r4, #32
	mov r0, #1
	add r10, r0
	add r6, #2
	add r5, #2
	ldrh r1, [r5, #0]
	ldr r0, _080572B0
	cmp r1, r0
	beq _0805729C
	sub r0, #2
	cmp r1, r0
	bne _08057216
_0805729C:
	mov r0, r10
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080572B0:
	.4byte 0xFFFF
