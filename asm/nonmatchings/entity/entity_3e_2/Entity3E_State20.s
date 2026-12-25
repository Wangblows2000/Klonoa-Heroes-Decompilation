	thumb_func_start Entity3E_State20
Entity3E_State20:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	add r4, r0, #0
	mov r9, r1
	add r0, r4, #4
	ldr r1, [r4, #56]
	add r1, #52
	bl sub_08006C50
	add r6, r0, #0
	mov r0, #255
	mov r8, r0
	add r5, r6, #0
	sub r5, #64
	mov r7, #4
_08012134:
	ldrb r0, [r4, #1]
	cmp r0, #62
	bne _08012154
	ldr r1, [r4, #56]
	add r1, #52
	add r3, r5, #0
	mov r0, r8
	and r3, r0
	str r6, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #4
	mov r2, #1
	bl sub_08013870
	b _0801216C
_08012154:
	ldr r1, [r4, #56]
	add r1, #52
	add r3, r5, #0
	mov r0, r8
	and r3, r0
	str r6, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r4, #4
	mov r2, #1
	bl sub_08013870
_0801216C:
	add r5, #64
	sub r7, #2
	cmp r7, #0
	bge _08012134
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #150
	lsl r0, r0, #1
	mov r1, r9
	strh r0, [r1, #10]
	mov r0, #21
	strb r0, [r4, #2]
	mov r0, #218
	bl sub_08065D44
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
