	thumb_func_start Entity3B_State1
Entity3B_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #2]
	ldr r1, _08015F08
	and r1, r0
	mov r7, #0
	mov r5, #0
	strh r1, [r6, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08015F34
	ldrh r1, [r6, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08015F0C
	mov r0, #5
	b _08015FF6
	.align 2, 0
_08015F08:
	.4byte 0xFCFF
_08015F0C:
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08015F24
	add r0, r4, #0
	bl sub_08024E94
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	b _08015FF8
_08015F24:
	add r0, r4, #0
	bl sub_080066B8
	strb r0, [r6, #4]
	mov r0, #2
	strb r0, [r4, #2]
	strh r0, [r6, #0]
	b _08015FF8
_08015F34:
	ldrh r1, [r6, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08015F4A
	mov r0, #5
	strb r0, [r4, #2]
	str r5, [r4, #16]
	str r5, [r4, #20]
	str r5, [r4, #24]
	b _08015FF8
_08015F4A:
	mov r5, #1
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	beq _08015F7A
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _08015F68
	add r2, r4, #0
	add r2, #47
	ldrb r0, [r2, #0]
	add r0, #2
	b _08015F70
_08015F68:
	add r2, r4, #0
	add r2, #47
	ldrb r0, [r2, #0]
	sub r0, #2
_08015F70:
	mov r1, #6
	and r0, r1
	strb r0, [r6, #4]
	add r5, r2, #0
	b _08015FC4
_08015F7A:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08015F98
	add r0, r4, #0
	bl sub_080242C8
	strb r0, [r6, #4]
	ldrh r0, [r6, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r1, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	b _08015FC0
_08015F98:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08015FB6
	add r0, r4, #0
	bl sub_080242C8
	strb r0, [r6, #4]
	ldrh r0, [r6, #2]
	mov r2, #128
	lsl r2, r2, #2
	add r1, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	b _08015FC0
_08015FB6:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r6, #4]
_08015FC0:
	add r5, r4, #0
	add r5, #47
_08015FC4:
	mov r0, #0
	ldrsb r0, [r5, r0]
	ldrb r1, [r6, #4]
	add r2, r4, #4
	bl sub_080243C0
	mov r7, #0
	strb r0, [r6, #4]
	ldrb r0, [r6, #4]
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r0, r1
	beq _08015FF4
	ldr r0, [r4, #52]
	mov r2, #2
	bl sub_080347BC
	mov r0, #2
	strb r0, [r4, #2]
	strh r0, [r6, #0]
	str r7, [r4, #16]
	str r7, [r4, #20]
	str r7, [r4, #24]
	b _08015FF8
_08015FF4:
	mov r0, #3
_08015FF6:
	strb r0, [r4, #2]
_08015FF8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
