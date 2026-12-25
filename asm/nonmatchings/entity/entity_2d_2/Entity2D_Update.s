	thumb_func_start Entity2D_Update
Entity2D_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r5, r0, #0
	add r6, r5, #0
	add r6, #68
	ldr r7, [r5, #56]
	mov r1, #2
	ldrsh r0, [r6, r1]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _0800E31E
	add r2, sp, #24
	add r0, r5, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800E31E
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0800E31E
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D98
_0800E31E:
	ldr r1, _0800E398
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _0800E338
	b _0800E464
_0800E338:
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08007A34
	str r0, [sp, #24]
	add r4, sp, #12
	add r1, r4, #0
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r5, #4]
	ldr r0, [sp, #0]
	add r1, r1, r0
	ldr r0, [sp, #12]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	ldr r1, [r4, #8]
	add r1, r1, r0
	str r1, [r4, #8]
	ldr r0, [sp, #12]
	bl sub_08006ED4
	cmp r0, #0
	bne _0800E39C
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	mov r0, #2
	neg r0, r0
	and r0, r1
	b _0800E3A2
_0800E398:
	.4byte gUnk_0825056C
_0800E39C:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_0800E3A2:
	strh r0, [r6, #2]
	add r0, r5, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r1, [r6, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	bne _0800E3CA
	add r0, r5, #0
	bl sub_0800D814
	cmp r0, #0
	beq _0800E3CA
	ldrh r1, [r6, #2]
	mov r0, #4
	orr r0, r1
	strh r0, [r6, #2]
_0800E3CA:
	add r0, r5, #0
	bl sub_08024EA4
	add r1, r0, #0
	add r0, r5, #0
	bl sub_08006590
	cmp r0, #0
	beq _0800E3E4
	ldrh r1, [r6, #2]
	mov r0, #8
	orr r0, r1
	b _0800E3EC
_0800E3E4:
	ldrh r1, [r6, #2]
	mov r0, #9
	neg r0, r0
	and r0, r1
_0800E3EC:
	strh r0, [r6, #2]
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0800E40A
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _0800E412
_0800E40A:
	ldrh r1, [r6, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_0800E412:
	strh r0, [r6, #2]
	mov r2, #2
	ldrsh r1, [r6, r2]
	mov r0, #128
	lsl r0, r0, #8
	and r1, r0
	cmp r1, #0
	bne _0800E464
	ldrh r2, [r7, #44]
	mov r3, #44
	ldrsh r0, [r7, r3]
	cmp r0, #0
	ble _0800E430
	sub r0, r2, #1
	strh r0, [r7, #44]
_0800E430:
	mov r2, #0
	ldrsh r0, [r7, r2]
	cmp r0, #0
	bgt _0800E448
	strh r1, [r7, #44]
	ldrh r0, [r6, #2]
	ldr r3, _0800E46C
	add r1, r3, #0
	orr r1, r0
	strh r1, [r6, #2]
	mov r0, #10
	strb r0, [r5, #2]
_0800E448:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0800E464
	ldrh r1, [r6, #2]
	ldr r2, _0800E46C
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	add r0, r5, #0
	bl sub_080009A0
_0800E464:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800E46C:
	.4byte 0xFFFF8000
