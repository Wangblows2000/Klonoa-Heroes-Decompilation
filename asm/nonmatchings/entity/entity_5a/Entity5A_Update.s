	thumb_func_start Entity5A_Update
Entity5A_Update:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	ldr r4, [r5, #72]
	mov r0, #128
	lsl r0, r0, #8
	and r4, r0
	cmp r4, #0
	bne _08013A44
	add r0, r5, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _08013A44
	ldr r0, [r5, #72]
	ldr r1, _08013ABC
	orr r0, r1
	str r0, [r5, #72]
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	mov r0, #60
	str r0, [r5, #68]
	strb r4, [r5, #3]
_08013A44:
	ldr r4, [r5, #72]
	mov r0, #1
	and r4, r0
	cmp r4, #0
	bne _08013A8C
	str r4, [sp, #8]
	str r4, [sp, #4]
	str r4, [sp, #0]
	add r1, r5, #0
	add r1, #16
	mov r0, sp
	mov r2, sp
	bl sub_08053200
	ldr r0, [sp, #0]
	ldr r1, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [sp, #8]
	ldr r2, [r5, #12]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006ED4
	cmp r0, #2
	bne _08013A8C
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	ldr r0, [r5, #72]
	ldr r1, _08013ABC
	orr r0, r1
	str r0, [r5, #72]
	mov r0, #60
	str r0, [r5, #68]
	strb r4, [r5, #3]
_08013A8C:
	ldr r0, [r5, #4]
	ldr r3, [r5, #16]
	add r0, r0, r3
	str r0, [r5, #4]
	ldr r1, [r5, #8]
	ldr r0, [r5, #20]
	add r1, r1, r0
	str r1, [r5, #8]
	ldr r0, [r5, #12]
	ldr r2, [r5, #24]
	add r0, r0, r2
	str r0, [r5, #12]
	mov r0, #192
	lsl r0, r0, #2
	cmp r1, r0
	bgt _08013AFA
	add r0, r3, #0
	add r0, #16
	cmp r0, #32
	bls _08013AC0
	asr r0, r3, #3
	sub r0, r3, r0
	b _08013AC2
	.align 2, 0
_08013ABC:
	.4byte 0x8001
_08013AC0:
	mov r0, #0
_08013AC2:
	str r0, [r5, #16]
	add r0, r2, #0
	add r0, #16
	cmp r0, #32
	bls _08013AD2
	asr r0, r2, #3
	sub r0, r2, r0
	b _08013AD4
_08013AD2:
	mov r0, #0
_08013AD4:
	str r0, [r5, #24]
	mov r0, #0
	str r0, [r5, #20]
	mov r0, #192
	lsl r0, r0, #2
	str r0, [r5, #8]
	ldrb r0, [r5, #3]
	cmp r0, #0
	bne _08013AFA
	ldr r1, [r5, #52]
	mov r0, #16
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _08013AFA
	add r0, r1, #0
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
_08013AFA:
	ldr r0, [r5, #68]
	sub r2, r0, #1
	str r2, [r5, #68]
	ldrb r3, [r5, #3]
	cmp r3, #0
	beq _08013B54
	cmp r2, #0
	bgt _08013B90
	ldr r4, _08013B4C
	ldr r2, [r5, #76]
	add r0, r2, #0
	add r0, #64
	mov r3, #255
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r5, #16]
	and r2, r3
	lsl r2, r2, #1
	add r2, r2, r4
	ldrh r1, [r2, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r5, #24]
	mov r1, #0
	str r1, [r5, #20]
	ldr r0, _08013B50
	str r0, [r5, #8]
	strb r1, [r5, #3]
	mov r0, #180
	str r0, [r5, #68]
	b _08013B90
_08013B4C:
	.4byte gUnk_0806A82C
_08013B50:
	.4byte 0x301
_08013B54:
	cmp r2, #60
	bgt _08013B72
	ldr r0, [r5, #72]
	mov r1, #128
	lsl r1, r1, #8
	orr r0, r1
	str r0, [r5, #72]
	mov r0, #2
	and r2, r0
	cmp r2, #0
	beq _08013B6E
	str r3, [r5, #60]
	b _08013B72
_08013B6E:
	ldr r0, _08013B8C
	str r0, [r5, #60]
_08013B72:
	ldr r0, [r5, #68]
	cmp r0, #0
	bgt _08013B90
	ldr r0, [r5, #56]
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
	b _08013BAC
_08013B8C:
	.4byte sub_08024A98
_08013B90:
	ldr r1, [r5, #56]
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _08013BAC
	add r0, r1, #0
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
_08013BAC:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
