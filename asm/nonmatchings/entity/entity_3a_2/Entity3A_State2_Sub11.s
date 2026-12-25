	thumb_func_start Entity3A_State2_Sub11
Entity3A_State2_Sub11:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #68]
	mov r1, #128
	lsl r1, r1, #1
	add r0, r0, r1
	str r0, [r4, #68]
	ldr r1, _0801ABFC
	add r0, r4, #0
	bl sub_08006590
	add r2, r0, #0
	cmp r2, #0
	beq _0801AC00
	ldr r0, [r2, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	ldr r0, [r2, #12]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	str r0, [sp, #8]
	b _0801AC06
	.align 2, 0
_0801ABFC:
	.4byte 0xB504
_0801AC00:
	str r2, [sp, #8]
	str r2, [sp, #4]
	str r2, [sp, #0]
_0801AC06:
	mov r0, sp
	mov r1, #16
	bl sub_080077F4
	ldr r0, [r4, #16]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	bl sub_080077F4
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801AC38
	mov r0, #12
	strb r0, [r4, #3]
_0801AC38:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
