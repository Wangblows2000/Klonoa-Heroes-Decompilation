	thumb_func_start Entity1C_State3
Entity1C_State3:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #20
	mov r8, r0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _08020004
	mov r1, r8
	ldr r0, [r1, #4]
	asr r5, r0, #8
	mov r1, #32
	neg r1, r1
	and r5, r1
	mov r2, r8
	ldr r0, [r2, #12]
	asr r6, r0, #8
	and r6, r1
	ldrb r0, [r4, #9]
	cmp r0, #1
	beq _0801FF82
	cmp r0, #1
	ble _0801FF7C
	cmp r0, #2
	beq _0801FF86
	cmp r0, #3
	beq _0801FF8C
_0801FF7C:
	mov r3, #0
	mov r2, #32
	b _0801FF90
_0801FF82:
	add r3, r1, #0
	b _0801FF8E
_0801FF86:
	mov r3, #0
	add r2, r1, #0
	b _0801FF90
_0801FF8C:
	mov r3, #32
_0801FF8E:
	mov r2, #0
_0801FF90:
	mov r1, #1
	lsl r1, r0
	ldrb r0, [r4, #8]
	bic r0, r1
	strb r0, [r4, #8]
	mov r7, #0
	b _0801FFA0
_0801FF9E:
	add r7, #32
_0801FFA0:
	cmp r7, #55
	bgt _0801FFCA
	add r5, r5, r3
	add r6, r6, r2
	add r0, r5, #0
	add r1, r6, #0
	str r2, [sp, #12]
	str r3, [sp, #16]
	bl sub_080067F0
	lsl r0, r0, #24
	ldr r2, [sp, #12]
	ldr r3, [sp, #16]
	cmp r0, #0
	beq _0801FF9E
	mov r0, #1
	ldrb r1, [r4, #9]
	lsl r0, r1
	ldrb r1, [r4, #8]
	orr r0, r1
	strb r0, [r4, #8]
_0801FFCA:
	lsl r0, r5, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	lsl r0, r6, #8
	str r0, [sp, #8]
	mov r0, r8
	mov r1, sp
	bl sub_0802451C
	cmp r0, #0
	beq _0801FFEE
	mov r0, #1
	ldrb r2, [r4, #9]
	lsl r0, r2
	ldrb r1, [r4, #8]
	orr r0, r1
	strb r0, [r4, #8]
_0801FFEE:
	ldrb r0, [r4, #9]
	add r0, #1
	strb r0, [r4, #9]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #3
	bls _08020004
	ldrh r1, [r4, #2]
	mov r0, #32
	orr r0, r1
	strh r0, [r4, #2]
_08020004:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08020020
	ldrh r1, [r4, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08020020
	mov r0, #2
	mov r1, r8
	strb r0, [r1, #2]
_08020020:
	add sp, #20
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
