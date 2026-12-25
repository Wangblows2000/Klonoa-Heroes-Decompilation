	thumb_func_start Entity1F_Update
Entity1F_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	mov r1, #2
	ldrsh r0, [r5, r1]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _08004E2C
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _08004E2C
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08004E2C
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08004E2C:
	ldr r1, _08004EA0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _08004E46
	b _08004F68
_08004E46:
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
	bne _08004EA4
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
	b _08004EAA
_08004EA0:
	.4byte gUnk_08250170
_08004EA4:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_08004EAA:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r1, [r5, #2]
	mov r0, #48
	and r0, r1
	cmp r0, #16
	bne _08004ED4
	ldr r0, [r5, #8]
	sub r0, #1
	str r0, [r5, #8]
	cmp r0, #0
	bgt _08004ED4
	mov r0, #32
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #5
	strb r0, [r4, #2]
_08004ED4:
	ldrh r1, [r5, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08004EF2
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080049EC
	cmp r0, #0
	beq _08004EF2
	ldrh r1, [r5, #2]
	mov r0, #4
	orr r0, r1
	strh r0, [r5, #2]
_08004EF2:
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08004F0E
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _08004F16
_08004F0E:
	ldrh r1, [r5, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_08004F16:
	strh r0, [r5, #2]
	mov r3, #2
	ldrsh r2, [r5, r3]
	mov r0, #128
	lsl r0, r0, #8
	and r2, r0
	cmp r2, #0
	bne _08004F68
	ldr r1, [r4, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _08004F36
	sub r0, r3, #1
	strh r0, [r1, #44]
_08004F36:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08004F4C
	strh r2, [r1, #44]
	ldrh r0, [r5, #2]
	ldr r1, _08004F70
	and r1, r0
	strh r1, [r5, #2]
	mov r0, #7
	strb r0, [r4, #2]
_08004F4C:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08004F68
	add r0, r4, #0
	bl sub_080009A0
	ldrh r1, [r5, #2]
	ldr r6, _08004F70
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
_08004F68:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08004F70:
	.4byte 0xFFFF8000
