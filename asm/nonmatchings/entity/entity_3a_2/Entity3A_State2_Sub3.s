	thumb_func_start Entity3A_State2_Sub3
Entity3A_State2_Sub3:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldr r2, [r0, #32]
	mov r1, #4
	ldrsh r0, [r2, r1]
	lsl r0, r0, #8
	ldr r1, [r4, #4]
	sub r0, r0, r1
	asr r0, r0, #2
	str r0, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	mov r1, #6
	ldrsh r0, [r2, r1]
	lsl r0, r0, #8
	ldr r1, [r4, #12]
	sub r0, r0, r1
	asr r0, r0, #2
	str r0, [sp, #8]
	mov r1, #128
	lsl r1, r1, #1
	mov r0, sp
	bl sub_080077F4
	cmp r0, #32
	ble _0801A94E
	ldr r0, [sp, #0]
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	str r0, [r4, #24]
	b _0801A958
_0801A94E:
	str r5, [r4, #24]
	str r5, [r4, #20]
	str r5, [r4, #16]
	mov r0, #4
	strb r0, [r4, #3]
_0801A958:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
