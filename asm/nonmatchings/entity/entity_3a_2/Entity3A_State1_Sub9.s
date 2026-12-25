	thumb_func_start Entity3A_State1_Sub9
Entity3A_State1_Sub9:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r1, _08019F8C
	mov r0, sp
	mov r2, #12
	bl memcpy
	bl sub_08054EB4
	ldr r0, [r5, #52]
	mov r1, #58
	mov r2, #3
	bl sub_08034C6C
	mov r1, #5
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, sp
	ldrb r0, [r0, #0]
	cmp r0, #255
	beq _08019F90
	ldrb r0, [r4, #5]
	add r0, #1
	strb r0, [r4, #5]
	b _08019FCE
	.align 2, 0
_08019F8C:
	.4byte gUnk_08068378
_08019F90:
	ldr r0, [r5, #56]
	mov r2, #0
	ldrsh r1, [r0, r2]
	mov r2, #2
	ldrsh r0, [r0, r2]
	cmp r1, r0
	bge _08019FC0
	bl sub_08054DF8
	mov r1, #100
	bl __modsi3
	cmp r0, #40
	ble _08019FB8
	bl sub_08054DF8
	mov r1, #5
	ldrsb r1, [r4, r1]
	sub r1, #1
	b _08019FC8
_08019FB8:
	mov r0, #5
	ldrsb r0, [r4, r0]
	sub r1, r0, #1
	b _08019FCE
_08019FC0:
	bl sub_08054DF8
	mov r1, #5
	ldrsb r1, [r4, r1]
_08019FC8:
	bl __modsi3
	add r1, r0, #0
_08019FCE:
	lsl r1, r1, #1
	mov r2, sp
	add r0, r2, r1
	ldrb r0, [r0, #0]
	str r0, [r4, #48]
	mov r0, sp
	add r0, #1
	add r0, r0, r1
	ldrb r1, [r0, #0]
	mov r0, #0
	strb r1, [r4, #10]
	str r0, [r5, #24]
	str r0, [r5, #20]
	str r0, [r5, #16]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	mov r0, #237
	bl m4aSongNumStart
	mov r0, #10
	strb r0, [r5, #3]
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
