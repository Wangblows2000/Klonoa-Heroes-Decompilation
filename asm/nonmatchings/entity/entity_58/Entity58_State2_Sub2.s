	thumb_func_start Entity58_State2_Sub2
Entity58_State2_Sub2:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r6, r0, #0
	add r7, r1, #0
	ldrh r1, [r7, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08012B88
	mov r0, #0
	str r0, [r6, #16]
	str r0, [r6, #24]
	bl sub_08054DF8
	strb r0, [r7, #13]
	mov r0, #20
	strh r0, [r7, #0]
	b _08012BC4
_08012B88:
	ldrh r0, [r7, #0]
	sub r0, #1
	strh r0, [r7, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08012BC4
	mov r0, #20
	strh r0, [r7, #0]
	ldr r1, _08012C04
	add r0, r6, #0
	bl sub_08006590
	add r5, r0, #0
	cmp r5, #0
	beq _08012BC4
	add r4, r6, #4
	add r5, #4
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08006C50
	strb r0, [r7, #13]
	add r0, r4, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_08053200
	add r1, r6, #0
	add r1, #47
	strb r0, [r1, #0]
_08012BC4:
	add r0, r6, #0
	mov r1, #48
	bl sub_08006590
	add r5, r0, #0
	cmp r5, #0
	beq _08012C08
	ldr r0, [r6, #52]
	mov r1, #47
	add r1, r1, r6
	mov r8, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	mov r4, #0
	mov r0, #60
	strh r0, [r7, #0]
	mov r0, #3
	strb r0, [r6, #3]
	add r0, r6, #4
	add r1, r5, #4
	mov r2, sp
	bl sub_08053200
	mov r2, r8
	strb r0, [r2, #0]
	str r4, [r6, #16]
	str r4, [r6, #24]
	b _08012C68
_08012C04:
	.4byte 0xB504
_08012C08:
	ldr r5, _08012C74
	ldrb r0, [r7, #13]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #6
	mov r4, #250
	lsl r4, r4, #3
	add r1, r4, #0
	bl __divsi3
	ldr r1, [r6, #16]
	add r1, r1, r0
	str r1, [r6, #16]
	ldr r1, [r6, #8]
	mov r0, #224
	lsl r0, r0, #3
	sub r0, r0, r1
	asr r0, r0, #3
	str r0, [r6, #20]
	ldrb r0, [r7, #13]
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #6
	add r1, r4, #0
	bl __divsi3
	ldr r1, [r6, #24]
	add r1, r1, r0
	str r1, [r6, #24]
	add r0, r6, #0
	add r0, #16
	mov r1, #192
	mov r2, #0
	bl sub_08007840
_08012C68:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08012C74:
	.4byte gUnk_0806A82C
