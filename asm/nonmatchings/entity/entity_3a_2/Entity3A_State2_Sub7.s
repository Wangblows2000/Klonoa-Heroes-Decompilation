	thumb_func_start Entity3A_State2_Sub7
Entity3A_State2_Sub7:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r4, #28]
	ldr r0, [r0, #52]
	ldrb r0, [r0, #12]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0801AB24
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _0801AB28
	mov r0, #0
	strh r0, [r4, #0]
	mov r8, r0
	add r3, r4, #0
	add r3, #28
	str r3, [sp, #24]
	add r6, sp, #12
	ldr r7, _0801AB1C
	mov r9, r0
	mov r0, #255
	mov r10, r0
_0801AA68:
	mov r1, r8
	lsl r0, r1, #2
	ldr r3, [sp, #24]
	add r0, r3, r0
	ldr r0, [r0, #0]
	ldr r0, [r0, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _0801AB0A
	mov r0, #6
	ldrsh r3, [r4, r0]
	lsl r3, r3, #5
	mov r1, #0
	ldrsb r1, [r7, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, _0801AB1C
	add r0, #1
	add r0, r9
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #8]
	add r0, r0, r1
	str r0, [sp, #4]
	mov r1, #2
	ldrsb r1, [r7, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r3, #0
	add r0, #64
	mov r1, r10
	and r0, r1
	lsl r0, r0, #1
	ldr r1, _0801AB20
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [sp, #12]
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r6, #4]
	add r0, r3, #0
	mov r1, r10
	and r0, r1
	lsl r0, r0, #1
	ldr r1, _0801AB20
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r6, #8]
	add r0, r5, #0
	mov r1, sp
	add r2, r6, #0
	bl sub_0801C8BC
	mov r3, #6
	ldrsh r2, [r4, r3]
	lsl r2, r2, #2
	mov r3, #141
	lsl r3, r3, #2
	add r1, r4, r3
	add r1, r1, r2
	str r0, [r1, #0]
	ldrh r0, [r4, #6]
	add r0, #1
	strh r0, [r4, #6]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #7
	bgt _0801AB30
	mov r0, #245
	bl m4aSongNumStart
_0801AB0A:
	add r7, #3
	mov r0, #3
	add r9, r0
	mov r1, #1
	add r8, r1
	mov r3, r8
	cmp r3, #1
	ble _0801AA68
	b _0801AB28
_0801AB1C:
	.4byte gUnk_08250B60
_0801AB20:
	.4byte gUnk_0806A82C
_0801AB24:
	mov r0, #1
	strh r0, [r4, #0]
_0801AB28:
	mov r1, #6
	ldrsh r0, [r4, r1]
	cmp r0, #7
	ble _0801AB4C
_0801AB30:
	ldr r0, [r4, #28]
	ldr r0, [r0, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801AB4C
	add r0, r4, #0
	mov r1, #0
	bl sub_0801A770
	mov r0, #120
	strh r0, [r4, #0]
	mov r0, #8
	strb r0, [r5, #3]
_0801AB4C:
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
