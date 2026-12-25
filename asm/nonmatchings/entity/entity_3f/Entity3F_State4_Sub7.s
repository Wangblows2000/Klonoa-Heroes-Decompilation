	thumb_func_start Entity3F_State4_Sub7
Entity3F_State4_Sub7:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #24
	add r6, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	bne _0801095E
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0801092C
	ldrb r0, [r4, #4]
	add r0, #1
	b _08010930
_0801092C:
	ldrb r0, [r4, #4]
	sub r0, #1
_08010930:
	strb r0, [r4, #4]
	ldrh r2, [r4, #14]
	mov r0, #14
	ldrsh r1, [r4, r0]
	cmp r1, #255
	bgt _08010948
	cmp r1, #0
	ble _08010944
	sub r0, r2, #1
	b _0801095C
_08010944:
	mov r0, #0
	b _0801095C
_08010948:
	ldr r0, _08010954
	cmp r1, r0
	bgt _08010958
	add r0, r2, #1
	b _0801095C
	.align 2, 0
_08010954:
	.4byte 0x1FF
_08010958:
	mov r0, #128
	lsl r0, r0, #2
_0801095C:
	strh r0, [r4, #14]
_0801095E:
	add r0, r4, #0
	bl sub_0800F37C
	add r2, r0, #0
	cmp r2, #0
	bne _0801096C
	b _08010AC4
_0801096C:
	ldr r0, [r4, #8]
	ldr r7, [r0, #56]
	mov r0, #6
	ldrsb r0, [r4, r0]
	ldrb r1, [r2, #4]
	add r5, r0, r1
	ldr r0, _08010AB8
	mov r9, r0
	ldrh r0, [r2, #14]
	lsl r0, r0, #16
	asr r0, r0, #17
	sub r0, #64
	mov r1, #255
	mov r8, r1
	and r0, r1
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #4
	mov r1, #192
	lsl r1, r1, #6
	add r2, r0, r1
	add r0, r5, #0
	add r0, #64
	mov r1, r8
	and r0, r1
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _080109B6
	add r0, #255
_080109B6:
	asr r1, r0, #8
	ldr r0, [r7, #52]
	add r0, r0, r1
	ldr r1, [r6, #4]
	sub r0, r0, r1
	str r0, [r6, #16]
	add r0, r5, #0
	mov r1, r8
	and r0, r1
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	cmp r0, #0
	bge _080109DA
	add r0, #255
_080109DA:
	asr r1, r0, #8
	ldr r0, [r7, #60]
	add r0, r0, r1
	ldr r1, [r6, #12]
	sub r0, r0, r1
	str r0, [r6, #24]
	add r0, r6, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #2
	mov r2, #1
	bl sub_08007840
	add r0, r6, #4
	add r1, r7, #0
	add r1, #52
	mov r2, sp
	bl sub_08053200
	add r7, r6, #0
	add r7, #47
	strb r0, [r7, #0]
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	asr r3, r0, #16
	cmp r3, #0
	bne _08010A66
	add r5, #128
	add r1, sp, #12
	add r0, r5, #0
	add r0, #64
	mov r2, r8
	and r0, r2
	lsl r0, r0, #1
	add r0, r9
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	lsl r0, r2, #1
	add r0, r0, r2
	str r0, [sp, #12]
	mov r0, r8
	and r5, r0
	lsl r0, r5, #1
	add r0, r9
	ldrh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	lsl r0, r2, #1
	add r0, r0, r2
	str r0, [r1, #8]
	str r3, [r1, #4]
	ldr r0, [r6, #4]
	str r0, [sp, #0]
	ldr r0, [r6, #8]
	mov r2, #224
	lsl r2, r2, #3
	add r0, r0, r2
	str r0, [sp, #4]
	ldr r0, [r6, #12]
	str r0, [sp, #8]
	mov r0, sp
	mov r2, #0
	bl sub_080113AC
	mov r0, #226
	bl m4aSongNumStart
_08010A66:
	ldr r0, [r6, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08010AC4
	mov r0, #8
	strh r0, [r4, #0]
	ldrh r0, [r4, #12]
	sub r0, #1
	strh r0, [r4, #12]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08010AC4
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #0
	bl sub_080347BC
	bl sub_08054DF8
	mov r1, #255
	and r0, r1
	mov r1, #150
	lsl r1, r1, #1
	add r0, r0, r1
	strh r0, [r4, #0]
	mov r0, #4
	strb r0, [r4, #5]
	mov r0, #5
	strb r0, [r6, #3]
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	beq _08010ABC
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r0, r1
	b _08010AC2
_08010AB8:
	.4byte gUnk_0806A82C
_08010ABC:
	ldrh r1, [r4, #2]
	ldr r0, _08010AD4
	and r0, r1
_08010AC2:
	strh r0, [r4, #2]
_08010AC4:
	add sp, #24
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010AD4:
	.4byte 0xFFDF
