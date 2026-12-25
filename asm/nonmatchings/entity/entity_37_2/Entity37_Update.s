	thumb_func_start Entity37_Update
Entity37_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r6, [r4, #56]
	mov r1, #2
	ldrsh r0, [r5, r1]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _08014E5E
	ldrh r0, [r5, #2]
	lsr r0, r0, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08014E54
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08014E4C
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08014E4C:
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _08014E5C
_08014E54:
	ldrh r1, [r5, #2]
	mov r0, #33
	neg r0, r0
	and r0, r1
_08014E5C:
	strh r0, [r5, #2]
_08014E5E:
	ldr r1, _08014ED4
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _08014E78
	b _08014F7E
_08014E78:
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
	bne _08014ED8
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
	ldrh r1, [r5, #2]
	mov r0, #2
	neg r0, r0
	and r0, r1
	b _08014EDE
	.align 2, 0
_08014ED4:
	.4byte gUnk_08250858
_08014ED8:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_08014EDE:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	add r0, r4, #0
	mov r1, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08014EFE
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _08014F06
_08014EFE:
	ldrh r1, [r5, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_08014F06:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	bne _08014F2E
	mov r0, #64
	and r0, r1
	cmp r0, #0
	bne _08014F2E
	add r0, r4, #0
	bl sub_080147EC
	str r0, [r5, #8]
	cmp r0, #0
	beq _08014F2E
	ldrh r1, [r5, #2]
	mov r0, #64
	orr r0, r1
	strh r0, [r5, #2]
_08014F2E:
	mov r2, #2
	ldrsh r1, [r5, r2]
	mov r0, #128
	lsl r0, r0, #8
	and r1, r0
	cmp r1, #0
	bne _08014F7E
	ldrh r2, [r6, #44]
	mov r3, #44
	ldrsh r0, [r6, r3]
	cmp r0, #0
	ble _08014F4A
	sub r0, r2, #1
	strh r0, [r6, #44]
_08014F4A:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bgt _08014F62
	strh r1, [r6, #44]
	ldrh r0, [r5, #2]
	ldr r3, _08014F88
	add r1, r3, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #8
	strb r0, [r4, #2]
_08014F62:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08014F7E
	ldrh r1, [r5, #2]
	ldr r2, _08014F88
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_08014F7E:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08014F88:
	.4byte 0xFFFF8000
