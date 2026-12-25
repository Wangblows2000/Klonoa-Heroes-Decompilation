	thumb_func_start sub_0800E900
sub_0800E900:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	add r7, r1, #0
	mov r10, r2
	ldr r1, _0800E944
	bl sub_08006590
	mov r9, r0
	cmp r0, #0
	beq _0800E948
	ldr r0, [r0, #16]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #4
	mov r2, r9
	ldr r0, [r2, #4]
	add r0, r0, r1
	str r0, [r7, #0]
	ldr r0, [r2, #24]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #4
	ldr r0, [r2, #12]
	add r0, r0, r1
	str r0, [r7, #8]
	mov r0, r8
	ldr r1, [r0, #4]
	ldr r2, [r0, #12]
	b _0800E954
	.align 2, 0
_0800E944:
	.4byte 0xB504
_0800E948:
	mov r2, r8
	ldr r1, [r2, #4]
	str r1, [r7, #0]
	ldr r0, [r2, #12]
	str r0, [r7, #8]
	add r2, r0, #0
_0800E954:
	ldr r0, [r7, #0]
	sub r0, r0, r1
	asr r4, r0, #8
	ldr r0, [r7, #8]
	sub r0, r0, r2
	asr r6, r0, #8
	add r0, r4, #0
	mul r0, r4
	add r1, r6, #0
	mul r1, r6
	add r0, r0, r1
	bl Sqrt
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, r10
	ble _0800E9A6
	mov r0, r10
	mul r0, r4
	add r1, r5, #0
	bl __divsi3
	add r4, r0, #0
	mov r0, r10
	mul r0, r6
	add r1, r5, #0
	bl __divsi3
	lsl r4, r4, #8
	mov r2, r8
	ldr r1, [r2, #4]
	add r1, r1, r4
	str r1, [r7, #0]
	mov r2, r9
	ldr r1, [r2, #8]
	str r1, [r7, #4]
	lsl r0, r0, #8
	mov r2, r8
	ldr r1, [r2, #12]
	add r1, r1, r0
	str r1, [r7, #8]
_0800E9A6:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
