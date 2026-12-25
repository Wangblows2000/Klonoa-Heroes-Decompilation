	thumb_func_start Entity3A_State1_Sub27
Entity3A_State1_Sub27:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	mov r3, #11
	ldrsb r3, [r1, r3]
	add r2, r3, #1
	add r0, r2, #0
	cmp r2, #0
	bge _0801A62A
	add r0, r3, #0
	add r0, #8
_0801A62A:
	asr r0, r0, #3
	lsl r0, r0, #3
	sub r0, r2, r0
	strb r0, [r1, #11]
	lsl r0, r0, #24
	cmp r0, #0
	bne _0801A670
	bl sub_08054DF8
	mov r1, #48
	bl __modsi3
	lsl r0, r0, #8
	ldr r4, _0801A678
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
_0801A670:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
_0801A678:
	.4byte 0xFFFFE800
