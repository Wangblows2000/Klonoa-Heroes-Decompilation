	thumb_func_start Entity3F_State4_Sub8
Entity3F_State4_Sub8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #32
	add r4, r0, #0
	add r7, r1, #0
	add r0, r7, #0
	bl sub_0800F37C
	mov r8, r0
	cmp r0, #0
	beq _08010B92
	mov r6, #1
	neg r6, r6
	add r0, r4, #4
	mov r10, r0
	add r1, r4, #0
	add r1, #47
	str r1, [sp, #24]
	add r5, sp, #12
	ldr r2, _08010BA4
	mov r9, r2
	mov r3, #255
_08010B0A:
	mov r0, #6
	ldrsb r0, [r7, r0]
	mov r1, r8
	ldrb r1, [r1, #4]
	add r0, r0, r1
	lsl r1, r6, #4
	add r0, r0, r1
	add r1, r0, #0
	add r1, #128
	add r0, #192
	and r0, r3
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [sp, #12]
	and r1, r3
	lsl r1, r1, #1
	add r1, r9
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #8]
	mov r0, #0
	str r0, [r5, #4]
	ldr r0, [r4, #4]
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	mov r2, #224
	lsl r2, r2, #3
	add r0, r0, r2
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	mov r0, sp
	add r1, r5, #0
	mov r2, #0
	str r3, [sp, #28]
	bl sub_080113AC
	add r6, #1
	ldr r3, [sp, #28]
	cmp r6, #1
	ble _08010B0A
	mov r0, #226
	bl m4aSongNumStart
	add r0, r4, #0
	add r1, r7, #0
	mov r2, #32
	mov r3, #64
	bl sub_08010454
	ldr r0, [r7, #8]
	ldr r1, [r0, #56]
	add r1, #52
	mov r0, r10
	mov r2, sp
	bl sub_08053200
	ldr r1, [sp, #24]
	strb r0, [r1, #0]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08010B92:
	add sp, #32
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010BA4:
	.4byte gUnk_0806A82C
