	thumb_func_start Entity19_Update
Entity19_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	ldr r1, [r4, #76]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08021C56
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08021C4C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08021C44
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #3
	mov r3, #1
	bl sub_08024D98
	ldr r0, [sp, #24]
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	mov r0, #16
	str r0, [r4, #80]
	mov r0, #20
	str r0, [r4, #68]
_08021C44:
	ldr r0, [r4, #76]
	mov r1, #8
	orr r0, r1
	b _08021C54
_08021C4C:
	ldr r0, [r4, #76]
	mov r1, #9
	neg r1, r1
	and r0, r1
_08021C54:
	str r0, [r4, #76]
_08021C56:
	ldr r1, _08021CC8
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08021D26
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
	bne _08021CCC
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
	ldr r0, [r4, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _08021CD2
	.align 2, 0
_08021CC8:
	.4byte gUnk_08250E24
_08021CCC:
	ldr r0, [r4, #76]
	mov r1, #1
	orr r0, r1
_08021CD2:
	str r0, [r4, #76]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r2, [r4, #76]
	mov r5, #128
	lsl r5, r5, #8
	and r2, r5
	cmp r2, #0
	bne _08021D26
	ldr r1, [r4, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _08021CFA
	sub r0, r3, #1
	strh r0, [r1, #44]
_08021CFA:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08021D0E
	strh r2, [r1, #44]
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	mov r0, #4
	strb r0, [r4, #2]
_08021D0E:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08021D26
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_080009A0
_08021D26:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
