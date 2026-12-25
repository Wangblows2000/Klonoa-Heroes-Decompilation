	thumb_func_start Entity3D_State9
Entity3D_State9:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	mov r1, #10
	ldrsh r0, [r4, r1]
	cmp r0, #0
	ble _080011CE
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r4, #4]
_080011CE:
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, #4
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _08001214
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _08001214
	ldr r0, [r5, #16]
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	ldr r1, [r5, #24]
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r0, r0, r1
	bl Sqrt
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #127
	ble _08001214
	mov r0, #4
	ldrsb r0, [r4, r0]
	mov r1, #0
	ldrsb r1, [r6, r1]
	bl sub_08006784
	strb r0, [r6, #0]
_08001214:
	add r0, r5, #0
	bl sub_08000CBC
	add r1, r0, #0
	add r0, r5, #0
	add r0, #16
	add r2, r1, #0
	cmp r1, #0
	bge _08001228
	add r2, #63
_08001228:
	asr r2, r2, #6
	bl sub_08007840
	cmp r0, #0
	bgt _08001236
	mov r0, #1
	strh r0, [r4, #0]
_08001236:
	ldrh r0, [r4, #0]
	sub r0, #1
	mov r1, #0
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800125E
	str r1, [r5, #24]
	str r1, [r5, #20]
	str r1, [r5, #16]
	mov r1, #10
	ldrsh r0, [r4, r1]
	cmp r0, #0
	ble _08001256
	ldrh r0, [r4, #8]
	b _08001258
_08001256:
	mov r0, #60
_08001258:
	strh r0, [r4, #0]
	mov r0, #22
	strb r0, [r5, #2]
_0800125E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
