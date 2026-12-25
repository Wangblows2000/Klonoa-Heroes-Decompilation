	thumb_func_start Entity3C_State7
Entity3C_State7:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E69A
	mov r0, #3
	strb r0, [r4, #2]
_0801E69A:
	ldrh r1, [r6, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801E6AA
	mov r0, #3
	strb r0, [r4, #2]
	b _0801E764
_0801E6AA:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801E6EC
	ldr r0, [r4, #16]
	add r1, r0, #0
	mul r1, r0
	add r0, r1, #0
	ldr r1, [r4, #24]
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r0, r0, r1
	bl Sqrt
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #255
	bhi _0801E6D8
	mov r0, #5
	strb r0, [r4, #2]
	b _0801E764
_0801E6D8:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #15
	bl sub_080347BC
	b _0801E764
_0801E6EC:
	ldrh r1, [r6, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0801E764
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	bne _0801E764
	add r0, r4, #0
	bl sub_080066B8
	add r5, r0, #0
	sub r1, r5, #2
	mov r3, #7
	and r1, r3
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r7, r0, #0
	cmp r1, r2
	beq _0801E73C
	sub r0, r5, #1
	and r0, r3
	cmp r0, r2
	beq _0801E73C
	add r0, r5, #0
	and r0, r3
	cmp r0, r2
	beq _0801E73C
	add r0, r5, #1
	and r0, r3
	cmp r0, r2
	beq _0801E73C
	add r0, r5, #2
	and r0, r3
	cmp r0, r2
	bne _0801E764
_0801E73C:
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #14
	bl sub_080347BC
	mov r0, #4
	strb r0, [r4, #2]
	strb r5, [r6, #4]
	mov r0, #3
	strh r0, [r6, #0]
	ldrh r1, [r6, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #205
	bl m4aSongNumStart
_0801E764:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
