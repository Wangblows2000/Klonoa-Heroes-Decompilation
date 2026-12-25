	thumb_func_start Entity1C_Update
Entity1C_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #28
	add r7, r0, #0
	add r6, r7, #0
	add r6, #68
	ldrh r1, [r6, #2]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _080202CC
	add r2, sp, #24
	add r0, r7, #0
	mov r1, #0
	bl sub_08024218
	b _080202D6
_080202CC:
	add r2, sp, #24
	add r0, r7, #0
	mov r1, #1
	bl sub_08024218
_080202D6:
	cmp r0, #0
	beq _08020308
	add r0, r7, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08020300
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r7, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	mov r0, #0
	str r0, [r7, #24]
	str r0, [r7, #16]
	strb r0, [r6, #8]
	strb r0, [r6, #9]
_08020300:
	ldrh r1, [r6, #2]
	mov r0, #8
	orr r0, r1
	b _08020310
_08020308:
	ldrh r1, [r6, #2]
	mov r0, #9
	neg r0, r0
	and r0, r1
_08020310:
	strh r0, [r6, #2]
	ldr r1, _08020380
	ldrb r0, [r7, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r7, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r7, #0]
	cmp r0, #0
	bne _0802032C
	b _08020458
_0802032C:
	ldr r0, [r7, #16]
	ldr r1, [r7, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r3, #0
	str r3, [sp, #4]
	ldr r0, [r7, #24]
	ldr r1, [r7, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	str r3, [sp, #12]
	str r3, [r2, #4]
	str r3, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r7, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08020384
	ldr r0, [r7, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r7, #4]
	ldr r0, [r7, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r7, #8]
	ldr r0, [r7, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r7, #12]
	ldrh r1, [r6, #2]
	mov r0, #2
	neg r0, r0
	and r0, r1
	b _0802038A
_08020380:
	.4byte gUnk_08250DB0
_08020384:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_0802038A:
	strh r0, [r6, #2]
	ldr r0, [r7, #20]
	mov r8, r0
	ldr r0, [r7, #32]
	add r0, r8
	ldr r5, [r7, #8]
	add r5, r5, r0
	str r5, [r7, #8]
	mov r1, #12
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	ldr r1, _080203F8
	ldr r1, [r1, #0]
	bl __divsi3
	add r4, r0, #0
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	mov r0, #128
	lsl r0, r0, #7
	add r1, r4, #0
	bl __divsi3
	add r1, r4, #0
	bl __divsi3
	mov r2, r8
	sub r2, r2, r0
	str r2, [r7, #20]
	cmp r5, #0
	bge _080203D0
	mov r0, #0
	str r0, [r7, #8]
	str r0, [r7, #20]
_080203D0:
	add r0, r7, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r7, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080203FC
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _08020404
	.align 2, 0
_080203F8:
	.4byte gUnk_03003080
_080203FC:
	ldrh r1, [r6, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_08020404:
	strh r0, [r6, #2]
	mov r3, #2
	ldrsh r2, [r6, r3]
	mov r0, #128
	lsl r0, r0, #8
	and r2, r0
	cmp r2, #0
	bne _08020458
	ldr r1, [r7, #56]
	ldrh r3, [r1, #44]
	mov r4, #44
	ldrsh r0, [r1, r4]
	cmp r0, #0
	beq _08020424
	sub r0, r3, #1
	strh r0, [r1, #44]
_08020424:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _0802043C
	strh r2, [r1, #44]
	ldrh r0, [r6, #2]
	ldr r4, _08020464
	add r1, r4, #0
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #8
	strb r0, [r7, #2]
_0802043C:
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08020458
	ldrh r1, [r6, #2]
	ldr r2, _08020464
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	add r0, r7, #0
	bl sub_080009A0
_08020458:
	add sp, #28
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08020464:
	.4byte 0xFFFF8000
