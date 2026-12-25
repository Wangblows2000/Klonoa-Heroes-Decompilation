	thumb_func_start Entity3A_State2
Entity3A_State2:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0801AE9C
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801AE94
	ldr r1, [sp, #24]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r5, #2]
	mov r0, #8
	orr r0, r1
	b _0801AE9A
_0801AE94:
	ldrh r1, [r5, #2]
	ldr r0, _0801AEF0
	and r0, r1
_0801AE9A:
	strh r0, [r5, #2]
_0801AE9C:
	ldr r1, _0801AEF4
	ldrb r0, [r4, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0801AF74
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	add r1, r4, #0
	add r1, #16
	add r2, sp, #12
	mov r0, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _0801AEFC
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0801AEF8
	and r0, r1
	b _0801AF02
	.align 2, 0
_0801AEF0:
	.4byte 0xFFF7
_0801AEF4:
	.4byte gUnk_08250B68
_0801AEF8:
	.4byte 0xFFFE
_0801AEFC:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0801AF02:
	strh r0, [r5, #2]
	ldr r3, [r5, #28]
	ldr r0, [r4, #4]
	mov r1, #144
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [r3, #4]
	ldr r2, [r5, #32]
	ldr r0, [r4, #4]
	ldr r1, _0801AF7C
	add r0, r0, r1
	str r0, [r2, #4]
	ldr r0, [r4, #8]
	str r0, [r2, #8]
	str r0, [r3, #8]
	ldr r0, [r4, #12]
	str r0, [r2, #12]
	str r0, [r3, #12]
	ldrh r1, [r5, #2]
	mov r6, #128
	lsl r6, r6, #8
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	bne _0801AF74
	ldr r0, [r3, #72]
	and r0, r6
	cmp r0, #0
	beq _0801AF5E
	ldr r0, [r2, #72]
	and r0, r6
	cmp r0, #0
	beq _0801AF5E
	ldr r0, _0801AF80
	str r0, [r3, #76]
	str r0, [r2, #76]
	ldrh r1, [r5, #2]
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #14
	strb r0, [r4, #3]
	bl sub_08024060
	bl sub_08023FEC
_0801AF5E:
	ldr r0, [r5, #28]
	ldr r0, [r0, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801AF74
	mov r1, #8
	ldrsb r1, [r5, r1]
	add r0, r5, #0
	bl sub_0801A770
_0801AF74:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801AF7C:
	.4byte 0xFFFFF500
_0801AF80:
	.4byte 0x7FFF
