	thumb_func_start Entity3F_State3_Sub10
Entity3F_State3_Sub10:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r6, r1, #0
	ldrh r1, [r6, #2]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	bne _08010148
	str r5, [r4, #24]
	str r5, [r4, #20]
	str r5, [r4, #16]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	strb r5, [r6, #4]
	mov r0, #6
	strh r0, [r6, #0]
	mov r0, #17
	strb r0, [r4, #3]
	mov r0, #11
	strb r0, [r6, #7]
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _080100EA
	b _0801022A
_080100EA:
	mov r5, #0
	add r6, sp, #12
	ldr r3, _08010144
	mov r7, #255
_080100F2:
	add r0, r5, #0
	add r0, #64
	and r0, r7
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [sp, #12]
	add r0, r5, #0
	and r0, r7
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r6, #8]
	mov r0, #0
	str r0, [r6, #4]
	ldr r0, [r4, #4]
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	mov r1, #224
	lsl r1, r1, #3
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	mov r0, sp
	add r1, r6, #0
	mov r2, #1
	str r3, [sp, #24]
	bl sub_080113AC
	add r5, #32
	ldr r3, [sp, #24]
	cmp r5, #255
	ble _080100F2
	b _0801022A
_08010144:
	.4byte gUnk_0806A82C
_08010148:
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _080101D2
	add r0, r6, #0
	bl sub_0800F37C
	add r5, r0, #0
	cmp r5, #0
	beq _0801022A
	ldr r3, [r6, #8]
	ldr r2, [r4, #4]
	ldr r7, [r3, #4]
	sub r2, r2, r7
	asr r2, r2, #8
	ldr r0, [r4, #12]
	ldr r1, [r3, #12]
	sub r0, r0, r1
	asr r0, r0, #8
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, #49
	bge _080101A6
	str r7, [r4, #4]
	ldr r0, [r3, #12]
	str r0, [r4, #12]
	ldrh r2, [r5, #2]
	ldr r1, _08010234
	add r0, r1, #0
	and r0, r2
	strh r0, [r5, #2]
	ldrh r0, [r6, #2]
	and r1, r0
	strh r1, [r6, #2]
	add r0, r4, #0
	mov r1, #2
	mov r2, #0
	bl sub_08011648
	mov r0, #221
	bl m4aSongNumStart
_080101A6:
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080101D2
	ldr r1, [r6, #8]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #12]
	str r0, [r4, #12]
	ldrh r2, [r5, #2]
	ldr r1, _08010234
	add r0, r1, #0
	and r0, r2
	strh r0, [r5, #2]
	ldrh r0, [r6, #2]
	and r1, r0
	strh r1, [r6, #2]
	mov r0, #221
	bl m4aSongNumStart
_080101D2:
	ldr r2, [r6, #8]
	ldr r0, [r2, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r2, #8]
	ldr r1, [r4, #8]
	sub r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r2, #12]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	bl sub_080077A0
	ldr r1, [r4, #16]
	lsl r0, r1, #3
	sub r0, r0, r1
	lsl r0, r0, #7
	cmp r0, #0
	bge _08010202
	add r0, #255
_08010202:
	asr r0, r0, #8
	str r0, [r4, #16]
	ldr r1, [r4, #20]
	lsl r0, r1, #3
	sub r0, r0, r1
	lsl r0, r0, #7
	cmp r0, #0
	bge _08010214
	add r0, #255
_08010214:
	asr r0, r0, #8
	str r0, [r4, #20]
	ldr r1, [r4, #24]
	lsl r0, r1, #3
	sub r0, r0, r1
	lsl r0, r0, #7
	cmp r0, #0
	bge _08010226
	add r0, #255
_08010226:
	asr r0, r0, #8
	str r0, [r4, #24]
_0801022A:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010234:
	.4byte 0xFFEF
