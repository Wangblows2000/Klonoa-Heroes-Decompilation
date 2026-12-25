	thumb_func_start Entity3A_State3_Sub36
Entity3A_State3_Sub36:
	push {r4, r5, lr}
	sub sp, #24
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r2, r0, #1
	mov r3, #0
	strh r2, [r5, #0]
	ldrh r1, [r5, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801BDCC
	ldr r2, [r5, #16]
	ldr r0, [r2, #8]
	cmp r0, #0
	ble _0801BD8A
	ldr r0, [r2, #4]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r2, #8]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r2, #12]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	str r3, [r2, #8]
	str r3, [r2, #4]
	str r3, [sp, #12]
	add r1, r4, #0
	add r1, #28
	add r0, r2, #0
	bl sub_08053200
	add r1, r0, #0
	mov r0, sp
	bl sub_080511E0
	cmp r0, #0
	bne _0801BD7C
	ldr r1, [r5, #16]
	ldr r0, [sp, #0]
	str r0, [r1, #4]
	ldr r0, [sp, #4]
	str r0, [r1, #8]
	ldr r0, [sp, #8]
	str r0, [r1, #12]
	b _0801BD82
_0801BD7C:
	ldr r1, [r5, #16]
	ldr r0, [sp, #4]
	str r0, [r1, #8]
_0801BD82:
	ldr r0, [r4, #32]
	sub r0, #16
	str r0, [r4, #32]
	b _0801BDF0
_0801BD8A:
	str r3, [r4, #28]
	str r3, [r4, #32]
	str r3, [r4, #36]
	str r3, [r2, #8]
	ldrh r1, [r5, #2]
	ldr r0, _0801BDC4
	and r0, r1
	strh r0, [r5, #2]
	add r0, r2, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	ldr r0, [r4, #48]
	ldr r2, _0801BDC8
	and r0, r2
	str r0, [r4, #48]
	ldr r1, [r5, #28]
	ldr r0, [r1, #48]
	and r0, r2
	str r0, [r1, #48]
	ldr r1, [r5, #32]
	ldr r0, [r1, #48]
	and r0, r2
	str r0, [r1, #48]
	b _0801BDF0
	.align 2, 0
_0801BDC4:
	.4byte 0xFFBF
_0801BDC8:
	.4byte 0x7FFFFFFF
_0801BDCC:
	lsl r0, r2, #16
	cmp r0, #0
	bgt _0801BDF0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #16
	bl sub_080347BC
	mov r0, #20
	strh r0, [r5, #0]
	mov r0, #40
	strb r0, [r4, #3]
	mov r0, #2
	strb r0, [r5, #9]
_0801BDF0:
	add sp, #24
	pop {r4, r5}
	pop {r0}
	bx r0
