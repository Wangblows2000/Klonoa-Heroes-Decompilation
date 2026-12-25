	thumb_func_start Entity3A_State1_Sub26
Entity3A_State1_Sub26:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801A5B2
	ldrh r1, [r4, #0]
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bne _0801A5AE
	mov r0, #27
	strb r0, [r5, #3]
	mov r0, #0
	mov r1, #2
	bl sub_08039C70
	mov r0, #132
	lsl r0, r0, #1
	bl sub_08064B94
	b _0801A5B2
_0801A5AE:
	sub r0, r1, #1
	strh r0, [r4, #0]
_0801A5B2:
	mov r2, #11
	ldrsb r2, [r4, r2]
	add r1, r2, #1
	add r0, r1, #0
	cmp r1, #0
	bge _0801A5C2
	add r0, r2, #0
	add r0, #8
_0801A5C2:
	asr r0, r0, #3
	lsl r0, r0, #3
	sub r0, r1, r0
	strb r0, [r4, #11]
	lsl r0, r0, #24
	cmp r0, #0
	bne _0801A608
	bl sub_08054DF8
	mov r1, #48
	bl __modsi3
	lsl r0, r0, #8
	ldr r4, _0801A610
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	mov r1, #48
	bl __modsi3
	lsl r0, r0, #8
	add r0, r0, r4
	ldr r1, [r5, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	mov r1, #192
	lsl r1, r1, #1
	mov r0, sp
	bl sub_08007B04
_0801A608:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
_0801A610:
	.4byte 0xFFFFE800
