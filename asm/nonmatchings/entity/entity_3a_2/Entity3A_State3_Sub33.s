	thumb_func_start Entity3A_State3_Sub33
Entity3A_State3_Sub33:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #20]
	add r0, #16
	str r0, [r5, #20]
	ldr r1, [r5, #8]
	add r1, r1, r0
	str r1, [r5, #8]
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801BBC0
	mov r0, #5
	strh r0, [r4, #0]
	ldr r1, [r5, #52]
	ldrb r0, [r1, #12]
	add r0, #1
	strb r0, [r1, #12]
	ldr r2, [r5, #52]
	ldrb r1, [r2, #12]
	mov r0, #7
	and r0, r1
	strb r0, [r2, #12]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r3, #12
	ldrsb r3, [r0, r3]
	mov r2, #13
	bl sub_080344E8
	ldr r0, [r5, #52]
	bl sub_080345E4
_0801BBC0:
	ldr r6, [r5, #52]
	mov r0, #12
	ldrsb r0, [r6, r0]
	ldr r4, [r4, #16]
	ldr r3, _0801BC28
	lsl r2, r0, #1
	add r2, r2, r0
	lsl r2, r2, #1
	add r0, r2, r3
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [r4, #4]
	add r0, r3, #2
	add r0, r2, r0
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	ldr r0, [r5, #8]
	add r0, r0, r1
	str r0, [r4, #8]
	add r3, #4
	add r2, r2, r3
	mov r0, #0
	ldrsh r1, [r2, r0]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r1, [r5, #8]
	mov r0, #160
	lsl r0, r0, #8
	cmp r1, r0
	ble _0801BC20
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r6, #0
	mov r2, #15
	bl sub_080347BC
	ldr r0, _0801BC2C
	str r0, [r5, #20]
	mov r0, #34
	strb r0, [r5, #3]
_0801BC20:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801BC28:
	.4byte gUnk_08068390
_0801BC2C:
	.4byte 0xFFFFF800
