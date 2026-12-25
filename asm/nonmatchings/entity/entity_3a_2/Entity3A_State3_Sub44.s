	thumb_func_start Entity3A_State3_Sub44
Entity3A_State3_Sub44:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801BF94
	ldr r0, [r5, #52]
	bl sub_080345E4
_0801BF94:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801BFA4
	mov r0, #45
	strb r0, [r5, #3]
_0801BFA4:
	ldrh r0, [r4, #0]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _0801BFF6
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0801BFBA
	add r0, #63
_0801BFBA:
	asr r0, r0, #6
	lsl r0, r0, #6
	sub r0, r1, r0
	lsl r0, r0, #8
	ldr r4, _0801C000
	add r0, r0, r4
	ldr r1, [r5, #4]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0801BFDC
	add r0, #63
_0801BFDC:
	asr r0, r0, #6
	lsl r0, r0, #6
	sub r0, r1, r0
	lsl r0, r0, #8
	add r0, r0, r4
	ldr r1, [r5, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	mov r1, #192
	lsl r1, r1, #1
	mov r0, sp
	bl sub_08007B04
_0801BFF6:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801C000:
	.4byte 0xFFFFE000
