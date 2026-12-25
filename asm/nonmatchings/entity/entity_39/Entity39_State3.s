	thumb_func_start Entity39_State3
Entity39_State3:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	bl sub_08009514
	ldr r1, _0800A10C
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _0800A0AA
	b _0800A1B4
_0800A0AA:
	add r4, r5, #0
	add r4, #16
	add r0, r4, #0
	bl sub_08007A34
	mov r1, sp
	mov r2, #24
	mov r3, #1
	bl sub_08027B50
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	ldr r1, [sp, #0]
	add r0, r0, r1
	ldr r1, [r5, #12]
	ldr r2, [r5, #24]
	add r1, r1, r2
	ldr r2, [sp, #8]
	add r1, r1, r2
	bl sub_08006ED4
	add r1, r0, #0
	strb r1, [r6, #11]
	ldrh r3, [r6, #2]
	mov r0, #16
	and r0, r3
	cmp r0, #0
	beq _0800A160
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #2
	beq _0800A114
	ldr r0, [r5, #4]
	ldr r2, [r5, #16]
	add r0, r0, r2
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [r5, #20]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldr r0, _0800A110
	and r0, r3
	strh r0, [r6, #2]
	b _0800A11C
_0800A10C:
	.4byte gUnk_08250304
_0800A110:
	.4byte 0xFFFE
_0800A114:
	mov r0, #1
	orr r0, r3
	strh r0, [r6, #2]
	ldr r2, [r5, #16]
_0800A11C:
	cmp r2, #0
	bne _0800A126
	ldr r0, [r5, #24]
	cmp r0, #0
	beq _0800A13A
_0800A126:
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	mov r0, sp
	add r1, r4, #0
	mov r2, sp
	bl sub_08053200
	strb r0, [r6, #4]
_0800A13A:
	ldrb r1, [r6, #9]
	mov r0, #9
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bgt _0800A15A
	ldrb r0, [r6, #4]
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r6, #9]
	b _0800A18E
_0800A15A:
	sub r0, r1, #1
	strb r0, [r6, #9]
	b _0800A18E
_0800A160:
	lsl r0, r1, #24
	cmp r0, #0
	bne _0800A188
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [r5, #20]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldr r0, _0800A184
	and r0, r3
	b _0800A18C
_0800A184:
	.4byte 0xFFFE
_0800A188:
	mov r0, #1
	orr r0, r3
_0800A18C:
	strh r0, [r6, #2]
_0800A18E:
	ldrh r1, [r6, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0800A1B4
	ldr r0, [r5, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _0800A1B4
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #4
	strb r0, [r5, #2]
	mov r0, #1
	strb r0, [r5, #3]
_0800A1B4:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
