	thumb_func_start sub_0800B89C
sub_0800B89C:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	mov r0, #162
	mov r1, #0
	mov r2, #1
	bl sub_08024654
	add r5, r0, #0
	cmp r5, #0
	bne _0800B8B4
	mov r0, #0
	b _0800B922
_0800B8B4:
	ldr r0, _0800B928
	str r0, [r5, #60]
	add r0, r5, #0
	mov r1, #32
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r5, #52]
	bl sub_080346BC
	ldr r0, [r5, #52]
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #6
	bl sub_080347BC
	add r4, r5, #0
	add r4, #68
	add r0, r7, #0
	add r0, #47
	ldrb r0, [r0, #0]
	strb r0, [r6, #0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r1, r5, #4
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r0, [r5, #4]
	ldr r1, [r7, #4]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [r7, #8]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [r7, #12]
	add r0, r0, r1
	str r0, [r5, #12]
	mov r0, #10
	strh r0, [r4, #0]
	str r7, [r4, #8]
	bl sub_08025044
	cmp r0, #0
	beq _0800B920
	add r0, r5, #0
	mov r1, #120
	bl sub_08024164
_0800B920:
	add r0, r5, #0
_0800B922:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0800B928:
	.4byte sub_08024A98
