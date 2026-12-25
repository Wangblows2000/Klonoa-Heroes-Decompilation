	thumb_func_start Entity83_Update
Entity83_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #40
	add r6, r0, #0
	ldr r7, [r6, #72]
	ldrh r1, [r7, #0]
	ldr r0, _0801D040
	cmp r1, r0
	beq _0801D044
	add r0, r6, #0
	bl Entity83_State5
	b _0801D250
_0801D040:
	.4byte 0x7603
_0801D044:
	ldr r0, [r6, #76]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #36
	add r0, r6, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801D080
	ldr r1, [sp, #36]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldr r1, [sp, #36]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r6, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D84
	mov r0, #16
	str r0, [r6, #80]
	ldr r0, [r6, #76]
	mov r1, #8
	orr r0, r1
	b _0801D088
_0801D080:
	ldr r0, [r6, #76]
	mov r1, #9
	neg r1, r1
	and r0, r1
_0801D088:
	str r0, [r6, #76]
	ldr r1, _0801D104
	ldrb r0, [r6, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r6, #0
	bl _call_via_r1
	ldrb r0, [r6, #0]
	cmp r0, #0
	bne _0801D0A2
	b _0801D250
_0801D0A2:
	add r4, sp, #24
	ldr r0, [r6, #16]
	ldr r1, [r6, #28]
	add r0, r0, r1
	str r0, [sp, #24]
	ldr r0, [r6, #24]
	ldr r1, [r6, #36]
	add r0, r0, r1
	str r0, [r4, #8]
	add r0, r4, #0
	bl sub_08007A34
	str r0, [sp, #36]
	mov r1, sp
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r6, #4]
	ldr r0, [sp, #24]
	add r1, r1, r0
	ldr r0, [sp, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r2, [r6, #12]
	ldr r1, [r4, #8]
	add r2, r2, r1
	ldr r1, [sp, #8]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006E9C
	add r2, r0, #0
	cmp r2, #0
	bne _0801D108
	ldr r0, [r6, #4]
	ldr r1, [sp, #24]
	add r0, r0, r1
	str r0, [r6, #4]
	ldr r0, [r6, #12]
	ldr r1, [r4, #8]
	add r0, r0, r1
	str r0, [r6, #12]
	ldr r0, [r6, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	str r0, [r6, #76]
	b _0801D170
_0801D104:
	.4byte gUnk_08250CA4
_0801D108:
	ldr r0, [r6, #76]
	mov r1, #1
	orr r0, r1
	str r0, [r6, #76]
	mov r1, #128
	lsl r1, r1, #9
	and r0, r1
	cmp r0, #0
	beq _0801D170
	ldr r0, [sp, #0]
	asr r0, r0, #8
	str r0, [sp, #0]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [sp, #8]
	ldr r1, [sp, #36]
	mov r0, sp
	bl sub_08006ACC
	lsl r0, r0, #24
	lsr r0, r0, #24
	str r0, [sp, #36]
	ldr r0, [r6, #16]
	add r1, r0, #0
	mul r1, r0
	add r0, r1, #0
	ldr r1, [r6, #24]
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r0, r0, r1
	bl Sqrt
	add r2, r0, #0
	lsl r2, r2, #16
	lsr r2, r2, #16
	ldr r0, [sp, #36]
	add r4, sp, #12
	mov r5, #128
	lsl r5, r5, #1
	add r1, r4, #0
	add r3, r5, #0
	bl sub_08027B50
	ldr r0, [sp, #12]
	str r0, [r6, #16]
	ldr r0, [r4, #8]
	str r0, [r6, #24]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08024B10
_0801D170:
	ldr r0, [r6, #8]
	ldr r3, [r6, #20]
	add r0, r0, r3
	str r0, [r6, #8]
	add r2, r3, #0
	sub r2, #16
	str r2, [r6, #20]
	cmp r0, #0
	bgt _0801D1E0
	mov r0, #0
	str r0, [r6, #8]
	ldr r0, [r6, #76]
	mov r1, #128
	lsl r1, r1, #9
	and r0, r1
	cmp r0, #0
	beq _0801D19A
	lsr r0, r2, #31
	add r0, r2, r0
	asr r0, r0, #1
	b _0801D1A6
_0801D19A:
	add r0, r2, #0
	cmp r0, #0
	bge _0801D1A4
	add r0, r3, #0
	sub r0, #9
_0801D1A4:
	asr r0, r0, #3
_0801D1A6:
	neg r0, r0
	str r0, [r6, #20]
	ldr r0, [r6, #16]
	asr r0, r0, #1
	str r0, [r6, #16]
	ldr r0, [r6, #24]
	asr r0, r0, #1
	str r0, [r6, #24]
	ldr r0, [r6, #20]
	cmp r0, #31
	bgt _0801D1D8
	mov r0, #0
	str r0, [r6, #24]
	str r0, [r6, #20]
	str r0, [r6, #16]
	ldr r0, [r6, #76]
	ldr r1, _0801D1D4
	and r0, r1
	str r0, [r6, #76]
	ldr r0, [r6, #52]
	bl sub_080345E4
	b _0801D1E0
_0801D1D4:
	.4byte 0xFFFEFFFF
_0801D1D8:
	add r0, r6, #0
	mov r1, #255
	bl sub_08024B10
_0801D1E0:
	ldr r0, [r6, #80]
	add r2, r0, #0
	cmp r0, #0
	ble _0801D20A
	cmp r0, #15
	bgt _0801D204
	ldr r0, [r6, #28]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r6, #28]
	ldr r0, [r6, #32]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r6, #32]
	ldr r0, [r6, #36]
	asr r1, r0, #4
	sub r0, r0, r1
	str r0, [r6, #36]
_0801D204:
	sub r0, r2, #1
	str r0, [r6, #80]
	b _0801D212
_0801D20A:
	mov r0, #0
	str r0, [r6, #28]
	str r0, [r6, #32]
	str r0, [r6, #36]
_0801D212:
	ldr r0, [r6, #76]
	mov r1, #128
	lsl r1, r1, #9
	and r0, r1
	cmp r0, #0
	beq _0801D238
	add r0, r6, #0
	add r1, r7, #0
	bl sub_0801CFC4
	cmp r0, #0
	beq _0801D238
	add r0, r6, #4
	mov r1, #128
	lsl r1, r1, #1
	bl sub_08007B04
	mov r0, #5
	strb r0, [r6, #2]
_0801D238:
	ldrb r0, [r6, #2]
	cmp r0, #2
	bls _0801D250
	ldr r1, [r6, #68]
	cmp r1, #59
	bgt _0801D250
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801D24E
	ldr r0, _0801D258
_0801D24E:
	str r0, [r6, #60]
_0801D250:
	add sp, #40
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801D258:
	.4byte sub_08024A98
