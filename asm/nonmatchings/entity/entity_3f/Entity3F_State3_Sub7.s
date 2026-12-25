	thumb_func_start Entity3F_State3_Sub7
Entity3F_State3_Sub7:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r7, #16
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0800FF48
	mov r0, #8
	strb r0, [r6, #3]
	b _08010034
_0800FF48:
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800FF5E
	add r0, r6, #4
	add r1, r6, #0
	add r1, #16
	ldrb r2, [r5, #4]
	bl sub_08007718
	strb r0, [r5, #4]
_0800FF5E:
	add r0, r6, #0
	bl sub_08006718
	strb r0, [r5, #6]
	ldr r2, _0800FFF0
	ldrb r0, [r5, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #7
	cmp r0, #0
	bge _0800FF86
	add r0, #255
_0800FF86:
	asr r0, r0, #8
	str r0, [r6, #16]
	ldrb r0, [r5, #4]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #7
	cmp r0, #0
	bge _0800FFA2
	add r0, #255
_0800FFA2:
	asr r0, r0, #8
	str r0, [r6, #24]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _08010004
	add r0, r5, #0
	bl sub_0800F37C
	add r4, r0, #0
	cmp r4, #0
	beq _08010034
	ldrb r2, [r4, #6]
	mov r0, #124
	ldrb r3, [r5, #6]
	add r1, r0, #0
	and r1, r2
	and r0, r3
	cmp r1, r0
	bne _0800FFF4
	mov r0, #6
	ldrsb r0, [r4, r0]
	mov r2, #128
	and r0, r2
	mov r1, #6
	ldrsb r1, [r5, r1]
	and r1, r2
	cmp r0, r1
	beq _0800FFF4
	ldrh r0, [r4, #2]
	orr r0, r7
	strh r0, [r4, #2]
	ldrh r0, [r5, #2]
	orr r0, r7
	strh r0, [r5, #2]
	b _08010004
	.align 2, 0
_0800FFF0:
	.4byte gUnk_0806A82C
_0800FFF4:
	ldrh r2, [r4, #2]
	ldr r1, _0801003C
	add r0, r1, #0
	and r0, r2
	strh r0, [r4, #2]
	ldrh r0, [r5, #2]
	and r1, r0
	strh r1, [r5, #2]
_08010004:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08010028
	bl sub_08054DF8
	mov r1, #31
	and r0, r1
	add r0, #180
	strh r0, [r5, #0]
	add r0, r6, #0
	add r1, r5, #0
	mov r2, #128
	mov r3, #1
	bl sub_0800F398
_08010028:
	add r0, r6, #0
	bl sub_080066B8
	add r1, r6, #0
	add r1, #47
	strb r0, [r1, #0]
_08010034:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801003C:
	.4byte 0xFFEF
