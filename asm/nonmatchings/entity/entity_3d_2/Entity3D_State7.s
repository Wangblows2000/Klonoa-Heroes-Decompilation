	thumb_func_start Entity3D_State7
Entity3D_State7:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08001088
	ldrh r0, [r4, #6]
	strh r0, [r4, #0]
	mov r0, #8
	strb r0, [r5, #2]
_08001088:
	ldrh r1, [r4, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800109A
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08000CFC
_0800109A:
	add r0, r4, #0
	bl sub_08000CE0
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [r5, #16]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [r5, #24]
	add r0, r5, #0
	mov r1, sp
	bl sub_08000D90
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, sp
	bl sub_080511E0
	cmp r0, #0
	beq _08001124
	mov r1, #10
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _08001110
	add r0, r5, #0
	bl sub_080066B8
	add r2, r0, #0
	mov r0, #1
	neg r0, r0
	cmp r2, r0
	bne _080010E4
	mov r2, #0
_080010E4:
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r0, r2, #0
	bl sub_080067BC
	strb r0, [r4, #4]
	lsl r0, r0, #24
	cmp r0, #0
	beq _08001102
	mov r0, #4
	ldrsb r0, [r4, r0]
	lsl r0, r0, #1
	ldrb r6, [r6, #0]
	add r0, r0, r6
	b _08001106
_08001102:
	ldrb r0, [r6, #0]
	add r0, #2
_08001106:
	strb r0, [r4, #4]
	ldrb r1, [r4, #4]
	mov r0, #7
	and r0, r1
	b _08001116
_08001110:
	add r0, r5, #0
	bl sub_080066B8
_08001116:
	strb r0, [r4, #4]
	mov r0, #80
	strh r0, [r4, #0]
	mov r0, #9
	strb r0, [r5, #2]
	mov r0, #2
	strb r0, [r5, #3]
_08001124:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
