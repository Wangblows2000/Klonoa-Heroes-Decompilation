	thumb_func_start Cutscene_UpdateWindowRegs
Cutscene_UpdateWindowRegs:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r6, r1, #0
	str r2, [sp, #0]
	mov r10, r3
	ldr r1, [sp, #40]
	ldr r2, [sp, #44]
	ldr r3, [sp, #48]
	lsl r1, r1, #16
	lsr r7, r1, #16
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r9, r2
	lsl r3, r3, #16
	lsr r5, r3, #16
	mov r8, r5
	mov r1, #182
	lsl r1, r1, #2
	add r4, r0, r1
	ldrh r1, [r4, #0]
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08032B34
	add r0, r1, #0
	bic r0, r7
	strh r0, [r4, #0]
	add r0, r6, #0
	mov r1, #0
	bl LcdShadow_GetReg
	lsl r0, r0, #16
	lsr r2, r0, #16
	ldrh r0, [r4, #0]
	mov r1, r9
	and r0, r1
	cmp r0, #0
	beq _08032B20
	add r0, r2, #0
	and r0, r5
	cmp r0, #0
	bne _08032B34
	orr r2, r5
	add r0, r6, #0
	mov r1, #0
	bl LcdShadow_SetReg
	b _08032B34
_08032B20:
	add r0, r2, #0
	mov r1, r8
	and r0, r1
	cmp r0, #0
	beq _08032B34
	bic r2, r1
	add r0, r6, #0
	mov r1, #0
	bl LcdShadow_SetReg
_08032B34:
	mov r1, r10
	ldr r0, [r1, #0]
	asr r0, r0, #8
	cmp r0, #0
	bge _08032B42
	mov r0, #0
	b _08032B48
_08032B42:
	cmp r0, #240
	ble _08032B48
	mov r0, #240
_08032B48:
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r1, [sp, #36]
	ldr r0, [r1, #0]
	asr r0, r0, #8
	cmp r0, #0
	bge _08032B5A
	mov r0, #0
	b _08032B60
_08032B5A:
	cmp r0, #240
	ble _08032B60
	mov r0, #240
_08032B60:
	lsl r0, r0, #16
	lsl r1, r3, #24
	orr r1, r0
	lsr r2, r1, #16
	mov r1, r10
	ldr r0, [r1, #4]
	asr r0, r0, #8
	cmp r0, #0
	bge _08032B76
	mov r0, #0
	b _08032B7C
_08032B76:
	cmp r0, #160
	ble _08032B7C
	mov r0, #160
_08032B7C:
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r1, [sp, #36]
	ldr r0, [r1, #4]
	asr r0, r0, #8
	cmp r0, #0
	bge _08032B8E
	mov r0, #0
	b _08032B94
_08032B8E:
	cmp r0, #160
	ble _08032B94
	mov r0, #160
_08032B94:
	lsl r1, r0, #16
	lsl r0, r3, #24
	orr r0, r1
	lsr r4, r0, #16
	ldr r0, [sp, #0]
	cmp r0, #0
	bne _08032BB6
	add r0, r6, #0
	mov r1, #17
	bl LcdShadow_SetReg
	add r0, r6, #0
	mov r1, #16
	add r2, r4, #0
	bl LcdShadow_SetReg
	b _08032BC8
_08032BB6:
	add r0, r6, #0
	mov r1, #15
	bl LcdShadow_SetReg
	add r0, r6, #0
	mov r1, #3
	add r2, r4, #0
	bl LcdShadow_SetReg
_08032BC8:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
