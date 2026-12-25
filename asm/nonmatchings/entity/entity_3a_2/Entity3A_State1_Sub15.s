	thumb_func_start Entity3A_State1_Sub15
Entity3A_State1_Sub15:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801A1C8
	ldr r0, [r4, #52]
	bl sub_080345E4
_0801A1C8:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801A230
	ldr r0, [r4, #4]
	ldr r1, _0801A204
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	mov r1, #130
	lsl r1, r1, #7
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	ldr r1, _0801A208
	add r0, r4, #0
	bl sub_08006604
	cmp r0, #0
	beq _0801A20C
	add r1, r0, #4
	mov r0, sp
	mov r2, #30
	bl sub_0801C510
	b _0801A216
	.align 2, 0
_0801A204:
	.4byte 0xFFFFE800
_0801A208:
	.4byte 0xB504
_0801A20C:
	add r1, r4, #4
	mov r0, sp
	mov r2, #30
	bl sub_0801C510
_0801A216:
	ldrb r0, [r5, #12]
	sub r0, #1
	strb r0, [r5, #12]
	lsl r0, r0, #24
	cmp r0, #0
	bgt _0801A22C
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #16
	strb r0, [r4, #3]
	b _0801A230
_0801A22C:
	mov r0, #60
	strh r0, [r5, #0]
_0801A230:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
