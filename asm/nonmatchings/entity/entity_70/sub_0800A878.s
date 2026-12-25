	thumb_func_start sub_0800A878
sub_0800A878:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	mov r0, #112
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0800A892
	mov r0, #0
	b _0800A90C
_0800A892:
	add r0, r4, #0
	mov r1, #10
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	str r0, [r4, #28]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	str r0, [r4, #32]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	str r0, [r4, #36]
	mov r0, #1
	strb r0, [r4, #2]
	add r5, r4, #0
	add r5, #68
	str r6, [r5, #12]
	add r0, r4, #0
	bl sub_08006718
	lsl r0, r0, #8
	ldr r1, _0800A914
	add r0, r0, r1
	strh r0, [r5, #8]
	lsl r0, r7, #8
	strh r0, [r5, #10]
	add r0, r4, #0
	bl sub_08006740
	str r0, [r5, #4]
	cmp r0, #0
	bge _0800A8F4
	mov r0, #0
	str r0, [r5, #4]
_0800A8F4:
	ldr r0, [r5, #4]
	lsl r0, r0, #8
	str r0, [r5, #4]
	bl sub_08025044
	cmp r0, #0
	beq _0800A90A
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_0800A90A:
	add r0, r4, #0
_0800A90C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0800A914:
	.4byte 0xFFFF8000
