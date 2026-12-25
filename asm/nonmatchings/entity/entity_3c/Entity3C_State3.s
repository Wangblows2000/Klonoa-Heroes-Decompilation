	thumb_func_start Entity3C_State3
Entity3C_State3:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #96
	add r7, r0, #0
	add r5, r1, #0
	ldr r1, _0801E42C
	mov r0, sp
	mov r2, #96
	bl memcpy
	ldrh r0, [r5, #2]
	ldr r6, _0801E430
	and r6, r0
	mov r0, #0
	mov r8, r0
	mov r4, #0
	strh r6, [r5, #2]
	mov r0, #1
	and r0, r6
	cmp r0, #0
	beq _0801E434
	add r0, r7, #0
	bl sub_0802429C
	strb r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r2, #128
	lsl r2, r2, #2
	add r1, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	str r4, [r7, #16]
	str r4, [r7, #20]
	str r4, [r7, #24]
	b _0801E50C
_0801E42C:
	.4byte gUnk_08068400
_0801E430:
	.4byte 0xFDFF
_0801E434:
	mov r0, #2
	and r0, r6
	cmp r0, #0
	beq _0801E452
	add r0, r7, #0
	bl sub_0802429C
	strb r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r2, #128
	lsl r2, r2, #2
	add r1, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	b _0801E50C
_0801E452:
	ldr r4, [r7, #56]
	mov r1, #2
	ldrsh r0, [r4, r1]
	mov r1, #3
	bl __divsi3
	mov r2, #0
	ldrsh r1, [r4, r2]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r4, #0
	cmp r1, r0
	bge _0801E46E
	mov r4, #6
_0801E46E:
	cmp r4, #6
	bne _0801E49A
	mov r2, #128
	lsl r2, r2, #7
	add r0, r6, #0
	and r0, r2
	cmp r0, #0
	bne _0801E49A
	mov r0, r8
	strb r0, [r5, #4]
	mov r0, #128
	lsl r0, r0, #6
	add r1, r0, #0
	add r0, r6, #0
	orr r0, r1
	mov r1, r8
	orr r0, r1
	mov r1, r8
	strb r1, [r5, #7]
	orr r0, r2
	strh r0, [r5, #2]
	b _0801E500
_0801E49A:
	bl sub_08054DF8
	mov r1, #7
	and r1, r0
	mov r0, #7
	ldrsb r0, [r5, r0]
	add r0, r4, r0
	lsl r0, r0, #3
	add r1, r1, r0
	mov r2, sp
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	beq _0801E4D0
	cmp r0, #1
	ble _0801E4C6
	cmp r0, #2
	beq _0801E4E0
	cmp r0, #3
	beq _0801E4EC
_0801E4C6:
	bl sub_08054DF8
	mov r1, #7
	and r0, r1
	b _0801E4D6
_0801E4D0:
	add r0, r7, #0
	bl sub_080066B8
_0801E4D6:
	strb r0, [r5, #4]
	ldrb r0, [r5, #7]
	add r0, #1
	strb r0, [r5, #7]
	b _0801E500
_0801E4E0:
	mov r0, #0
	strb r0, [r5, #4]
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #4
	b _0801E4F6
_0801E4EC:
	mov r0, #0
	strb r0, [r5, #4]
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #6
_0801E4F6:
	add r0, r2, #0
	mov r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	strb r2, [r5, #7]
_0801E500:
	mov r0, #7
	ldrsb r0, [r5, r0]
	cmp r0, #5
	ble _0801E50C
	mov r0, #5
	strb r0, [r5, #7]
_0801E50C:
	ldrh r1, [r5, #2]
	mov r0, #160
	lsl r0, r0, #6
	and r0, r1
	add r4, r7, #0
	add r4, #47
	cmp r0, #0
	bne _0801E52C
	mov r0, #0
	ldrsb r0, [r4, r0]
	mov r1, #4
	ldrsb r1, [r5, r1]
	add r2, r7, #4
	bl sub_08024320
	strb r0, [r5, #4]
_0801E52C:
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #14
	bl sub_080347BC
	mov r2, #4
	strb r2, [r7, #2]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801E54C
	strh r2, [r5, #0]
	b _0801E550
_0801E54C:
	mov r0, #8
	strh r0, [r5, #0]
_0801E550:
	add sp, #96
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
