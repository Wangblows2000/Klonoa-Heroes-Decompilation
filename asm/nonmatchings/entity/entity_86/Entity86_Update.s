	thumb_func_start Entity86_Update
Entity86_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	ldr r2, [r4, #80]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r2, #0
	and r0, r3
	cmp r0, #0
	bne _08003E02
	ldr r0, _08003DF4
	ldrh r1, [r0, #2]
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _08003E02
	lsr r0, r2, #2
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08003DF8
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D84
	ldr r0, [r4, #80]
	mov r1, #4
	orr r0, r1
	b _08003E00
	.align 2, 0
_08003DF4:
	.4byte gUnk_020316C0
_08003DF8:
	ldr r0, [r4, #80]
	mov r1, #5
	neg r1, r1
	and r0, r1
_08003E00:
	str r0, [r4, #80]
_08003E02:
	ldr r1, _08003E74
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08003ED4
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
	add r2, sp, #12
	mov r0, #0
	str r0, [sp, #12]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08003E78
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
	ldr r0, [r4, #80]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _08003E7E
	.align 2, 0
_08003E74:
	.4byte gUnk_08250108
_08003E78:
	ldr r0, [r4, #80]
	mov r1, #1
	orr r0, r1
_08003E7E:
	str r0, [r4, #80]
	add r0, r4, #0
	add r0, #28
	mov r1, #128
	lsl r1, r1, #4
	mov r2, #4
	bl sub_08007840
	ldr r2, [r4, #80]
	mov r5, #128
	lsl r5, r5, #8
	and r2, r5
	cmp r2, #0
	bne _08003ED4
	ldr r1, [r4, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _08003EAA
	sub r0, r3, #1
	strh r0, [r1, #44]
_08003EAA:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08003ED4
	strh r2, [r1, #44]
	ldr r0, [r4, #80]
	orr r0, r5
	str r0, [r4, #80]
	ldr r0, _08003ECC
	ldrb r1, [r0, #7]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08003ED0
	mov r0, #8
	b _08003ED2
	.align 2, 0
_08003ECC:
	.4byte gUnk_020316C0
_08003ED0:
	mov r0, #10
_08003ED2:
	strb r0, [r4, #2]
_08003ED4:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
