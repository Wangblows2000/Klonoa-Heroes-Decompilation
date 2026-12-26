	thumb_func_start Ease_Evaluate
Ease_Evaluate:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r7, r0, #0
	mov r8, r1
	add r5, r2, #0
	mov r1, #12
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bne _0802D220
	ldr r0, [r5, #0]
	mul r0, r3
	str r0, [sp, #0]
	ldr r1, [r5, #4]
	add r6, r1, #0
	mul r6, r3
	str r6, [sp, #4]
	ldr r5, [r7, #16]
	add r1, r5, #0
	bl __divsi3
	add r4, r0, #0
	str r4, [sp, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl __divsi3
	ldr r1, [r7, #0]
	add r4, r4, r1
	str r4, [sp, #0]
	b _0802D2B2
_0802D220:
	cmp r0, #0
	ble _0802D26C
	mov r2, #14
	ldrsh r4, [r7, r2]
	mov r1, #12
	ldrsh r0, [r7, r1]
	mul r0, r3
	ldr r1, [r7, #16]
	bl __divsi3
	add r1, r4, r0
	add r2, r1, #0
	mul r2, r1
	add r1, r2, #0
	add r0, r4, #0
	mul r0, r4
	sub r2, r1, r0
	ldr r0, [r5, #0]
	mul r0, r2
	str r0, [sp, #0]
	ldr r1, [r5, #4]
	add r6, r1, #0
	mul r6, r2
	str r6, [sp, #4]
	ldr r5, [r7, #20]
	add r1, r5, #0
	bl __divsi3
	add r4, r0, #0
	str r4, [sp, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl __divsi3
	ldr r1, [r7, #0]
	add r4, r4, r1
	str r4, [sp, #0]
	b _0802D2B2
_0802D26C:
	mov r0, #14
	ldrsh r4, [r7, r0]
	mov r1, #12
	ldrsh r0, [r7, r1]
	mul r0, r3
	ldr r1, [r7, #16]
	bl __divsi3
	add r1, r4, r0
	neg r0, r1
	mul r1, r0
	add r0, r4, #0
	mul r0, r4
	add r2, r1, r0
	ldr r0, [r5, #0]
	mul r0, r2
	str r0, [sp, #0]
	ldr r1, [r5, #4]
	add r6, r1, #0
	mul r6, r2
	str r6, [sp, #4]
	ldr r4, [r7, #20]
	neg r4, r4
	add r1, r4, #0
	bl __divsi3
	add r5, r0, #0
	str r5, [sp, #0]
	add r0, r6, #0
	add r1, r4, #0
	bl __divsi3
	ldr r1, [r7, #0]
	add r5, r5, r1
	str r5, [sp, #0]
_0802D2B2:
	ldr r1, [r7, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldrh r1, [r7, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802D2C8
	ldr r0, [sp, #0]
	mov r2, r8
	str r0, [r2, #0]
_0802D2C8:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802D2D6
	ldr r0, [sp, #4]
	mov r1, r8
	str r0, [r1, #4]
_0802D2D6:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
