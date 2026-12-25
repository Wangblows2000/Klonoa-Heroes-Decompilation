	thumb_func_start Entity3C_State10
Entity3C_State10:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _0801E8B2
	add r5, r4, #0
	add r5, #47
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r1, sp
	mov r2, #32
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	ldr r1, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [sp, #4]
	ldr r1, [r4, #8]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [sp, #8]
	ldr r1, [r4, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r0, sp
	bl sub_0801F0FC
	mov r0, #207
	bl m4aSongNumStart
_0801E8B2:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bge _0801E8EC
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #4
	mov r1, #7
	and r0, r1
	mov r1, sp
	mov r2, #3
	mov r3, #10
	bl sub_08027B50
	ldr r0, [r4, #16]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #20]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r4, #24]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #24]
_0801E8EC:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801E920
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #15
	bl sub_080347BC
	mov r0, #160
	strh r0, [r6, #0]
	ldrh r1, [r6, #2]
	ldr r0, _0801E928
	and r0, r1
	strh r0, [r6, #2]
	mov r1, #7
	mov r0, #7
	strb r0, [r4, #2]
	ldrb r0, [r5, #0]
	add r0, #4
	and r0, r1
	strb r0, [r5, #0]
_0801E920:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801E928:
	.4byte 0xFEFF
