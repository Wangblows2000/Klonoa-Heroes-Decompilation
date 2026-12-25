	thumb_func_start Entity14_State7
Entity14_State7:
	push {r4, r5, r6, r7, lr}
	sub sp, #24
	add r6, r0, #0
	add r5, r1, #0
	add r7, r6, #0
	add r7, #47
	mov r3, #0
	ldrsb r3, [r7, r3]
	ldrb r0, [r5, #10]
	cmp r3, r0
	bne _0800DCE8
	ldr r0, [r6, #52]
	ldr r1, [r5, #12]
	ldrb r2, [r1, #2]
	add r1, r3, #0
	bl sub_080347BC
	mov r0, #40
	strh r0, [r5, #0]
	mov r0, #8
	strb r0, [r6, #2]
	b _0800DD3E
_0800DCE8:
	ldrh r1, [r5, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0800DD22
	add r4, sp, #12
	add r0, r6, #0
	bl sub_08024E9C
	add r2, r0, #0
	add r0, r6, #0
	add r1, r4, #0
	bl sub_0800E900
	add r0, r6, #4
	add r1, r4, #0
	mov r2, sp
	bl sub_08053200
	strb r0, [r5, #10]
	ldr r0, [sp, #12]
	asr r0, r0, #8
	strh r0, [r5, #4]
	ldr r0, [r4, #4]
	asr r0, r0, #8
	strh r0, [r5, #6]
	ldr r0, [r4, #8]
	asr r0, r0, #8
	strh r0, [r5, #8]
_0800DD22:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0800DD3E
	mov r0, #5
	strh r0, [r5, #0]
	ldrb r0, [r5, #10]
	mov r1, #0
	ldrsb r1, [r7, r1]
	bl sub_08006784
	strb r0, [r7, #0]
_0800DD3E:
	add sp, #24
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
