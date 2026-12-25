	thumb_func_start Entity35_Update
Entity35_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	ldr r0, [r4, #76]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _0801E13A
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	add r5, r0, #0
	cmp r5, #0
	beq _0801E13A
	ldr r0, [r4, #76]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	bne _0801E13A
	ldr r0, [r4, #72]
	cmp r0, r5
	beq _0801E13A
	ldr r1, [sp, #24]
	add r0, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	ldr r0, [r4, #76]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	bne _0801E13A
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0801E13A
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_0801E13A:
	ldr r1, _0801E1AC
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0801E152
	b _0801E274
_0801E152:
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
	bne _0801E1B0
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
	b _0801E1B6
_0801E1AC:
	.4byte gUnk_08250D00
_0801E1B0:
	ldr r0, [r4, #76]
	mov r1, #1
	orr r0, r1
_0801E1B6:
	str r0, [r4, #76]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r1, [r4, #76]
	mov r5, #2
	and r1, r5
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0801E1D8
	ldr r0, [r4, #76]
	orr r0, r5
	b _0801E1E0
_0801E1D8:
	ldr r0, [r4, #76]
	mov r1, #3
	neg r1, r1
	and r0, r1
_0801E1E0:
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_0801D9D8
	cmp r0, #0
	beq _0801E1F4
	ldr r0, [r4, #76]
	mov r1, #4
	orr r0, r1
	b _0801E1FC
_0801E1F4:
	ldr r0, [r4, #76]
	mov r1, #5
	neg r1, r1
	and r0, r1
_0801E1FC:
	str r0, [r4, #76]
	ldr r0, [r4, #76]
	mov r6, #128
	lsl r6, r6, #8
	and r0, r6
	cmp r0, #0
	bne _0801E274
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r3, #44
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _0801E21A
	sub r0, r2, #1
	strh r0, [r1, #44]
_0801E21A:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0801E232
	ldrh r0, [r1, #44]
	sub r0, #1
	strh r0, [r1, #44]
	ldr r0, [r4, #76]
	orr r0, r6
	str r0, [r4, #76]
	mov r0, #11
	strb r0, [r4, #2]
_0801E232:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0801E274
	bl sub_0801D998
	ldr r0, [r4, #76]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	beq _0801E268
	ldr r5, [r4, #72]
	add r0, r5, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	add r0, r5, #0
	bl sub_0803F5EC
	add r0, r5, #0
	bl sub_0803F6D8
_0801E268:
	ldr r0, [r4, #76]
	orr r0, r6
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_080009A0
_0801E274:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
