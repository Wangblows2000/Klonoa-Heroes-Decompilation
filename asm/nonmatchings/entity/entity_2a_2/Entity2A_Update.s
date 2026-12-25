	thumb_func_start Entity2A_Update
Entity2A_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r6, r4, #0
	add r6, #68
	ldr r7, [r4, #56]
	ldrh r2, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r2
	cmp r0, #0
	bne _0800CDFE
	mov r1, #0
	mov r0, #132
	lsl r0, r0, #3
	and r0, r2
	mov r5, #128
	lsl r5, r5, #3
	cmp r0, r5
	bne _0800CD92
	mov r1, #1
_0800CD92:
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	add r3, r0, #0
	cmp r3, #0
	beq _0800CDF6
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _0800CDD2
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	beq _0800CDC6
	mov r0, #10
	ldrsh r2, [r6, r0]
	lsl r2, r2, #1
	add r2, #180
	ldr r1, [sp, #24]
	add r0, r3, #0
	mov r3, #180
	bl sub_0804779C
	b _0800CDD2
_0800CDC6:
	ldr r1, [sp, #24]
	add r0, r3, #0
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
_0800CDD2:
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0800CDEE
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D98
_0800CDEE:
	ldrh r1, [r6, #2]
	mov r0, #32
	orr r0, r1
	b _0800CDFC
_0800CDF6:
	ldrh r1, [r6, #2]
	ldr r0, _0800CE8C
	and r0, r1
_0800CDFC:
	strh r0, [r6, #2]
_0800CDFE:
	ldr r1, _0800CE90
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0800CE18
	b _0800CF92
_0800CE18:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08007A34
	str r0, [sp, #24]
	add r5, sp, #12
	add r1, r5, #0
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r4, #4]
	ldr r0, [sp, #0]
	add r1, r1, r0
	ldr r0, [sp, #12]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	ldr r1, [r5, #8]
	add r1, r1, r0
	str r1, [r5, #8]
	ldr r0, [sp, #12]
	bl sub_08006E9C
	add r2, r0, #0
	cmp r2, #0
	bne _0800CE98
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r6, #2]
	ldr r0, _0800CE94
	and r0, r1
	strh r0, [r6, #2]
	b _0800CED2
	.align 2, 0
_0800CE8C:
	.4byte 0xFFDF
_0800CE90:
	.4byte gUnk_08250460
_0800CE94:
	.4byte 0xFFFE
_0800CE98:
	ldrh r0, [r6, #2]
	mov r1, #1
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r1, r0
	cmp r1, #0
	beq _0800CED2
	ldr r0, [sp, #12]
	asr r0, r0, #8
	str r0, [sp, #12]
	ldr r0, [r5, #4]
	asr r0, r0, #8
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	asr r0, r0, #8
	str r0, [r5, #8]
	mov r0, #4
	ldrsh r1, [r6, r0]
	add r0, r5, #0
	bl sub_08006ACC
	lsl r0, r0, #24
	lsr r0, r0, #24
	strh r0, [r6, #4]
	mov r0, #200
	bl m4aSongNumStart
_0800CED2:
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r1, [r4, #20]
	ldr r0, [r4, #32]
	add r1, r1, r0
	ldr r0, [r4, #8]
	add r0, r0, r1
	str r0, [r4, #8]
	mov r0, #24
	bl sub_08024E10
	ldr r1, [r4, #20]
	sub r1, r1, r0
	str r1, [r4, #20]
	ldr r0, [r4, #8]
	cmp r0, #0
	bge _0800CF00
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
_0800CF00:
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0800CF1C
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _0800CF22
_0800CF1C:
	ldrh r1, [r6, #2]
	ldr r0, _0800CF38
	and r0, r1
_0800CF22:
	strh r0, [r6, #2]
	add r0, r4, #0
	bl sub_08024AB0
	cmp r0, #0
	beq _0800CF3C
	ldrh r1, [r6, #2]
	mov r0, #64
	orr r0, r1
	b _0800CF42
	.align 2, 0
_0800CF38:
	.4byte 0xFFFD
_0800CF3C:
	ldrh r1, [r6, #2]
	ldr r0, _0800CF9C
	and r0, r1
_0800CF42:
	strh r0, [r6, #2]
	ldrh r1, [r6, #2]
	mov r5, #128
	lsl r5, r5, #8
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	bne _0800CF92
	ldrh r1, [r7, #44]
	mov r2, #44
	ldrsh r0, [r7, r2]
	cmp r0, #0
	ble _0800CF60
	sub r0, r1, #1
	strh r0, [r7, #44]
_0800CF60:
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _0800CF74
	ldrh r0, [r6, #2]
	add r1, r5, #0
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #18
	strb r0, [r4, #2]
_0800CF74:
	ldrh r0, [r7, #0]
	strh r0, [r6, #8]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0800CF92
	add r0, r4, #0
	bl sub_080009A0
	ldrh r1, [r6, #2]
	add r0, r5, #0
	orr r0, r1
	strh r0, [r6, #2]
_0800CF92:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800CF9C:
	.4byte 0xFFBF
