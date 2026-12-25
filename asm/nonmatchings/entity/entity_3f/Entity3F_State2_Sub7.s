	thumb_func_start Entity3F_State2_Sub7
Entity3F_State2_Sub7:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #14]
	sub r0, #1
	strh r0, [r5, #14]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800F7A4
	mov r0, #20
	strh r0, [r5, #14]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800F752
	add r0, #127
_0800F752:
	asr r0, r0, #7
	lsl r0, r0, #7
	sub r0, r1, r0
	sub r0, #64
	ldrb r1, [r5, #4]
	add r0, r0, r1
	strb r0, [r5, #4]
	ldr r2, _0800F83C
	ldrb r0, [r5, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	cmp r0, #0
	bge _0800F780
	add r0, #255
_0800F780:
	asr r0, r0, #8
	str r0, [r4, #28]
	ldrb r0, [r5, #4]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	cmp r0, #0
	bge _0800F79C
	add r0, #255
_0800F79C:
	asr r0, r0, #8
	str r0, [r4, #36]
	mov r0, #0
	str r0, [r4, #32]
_0800F7A4:
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800F7C6
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #24]
	ldr r0, [r4, #28]
	neg r0, r0
	str r0, [r4, #28]
	ldr r0, [r4, #36]
	neg r0, r0
	str r0, [r4, #36]
	ldrb r0, [r5, #4]
	add r0, #128
	strb r0, [r5, #4]
_0800F7C6:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	mov r2, #2
	bl sub_08007840
	add r0, r4, #0
	bl sub_080066B8
	add r7, r4, #0
	add r7, #47
	mov r6, #0
	strb r0, [r7, #0]
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #20
	ble _0800F824
	add r0, r4, #0
	mov r1, #24
	bl sub_08006590
	cmp r0, #0
	beq _0800F824
	str r6, [r4, #24]
	str r6, [r4, #20]
	str r6, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #12
	strh r0, [r5, #14]
	mov r0, #225
	bl m4aSongNumStart
	mov r0, #8
	strb r0, [r4, #3]
_0800F824:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800F834
	mov r0, #9
	strb r0, [r4, #3]
_0800F834:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800F83C:
	.4byte gUnk_0806A82C
