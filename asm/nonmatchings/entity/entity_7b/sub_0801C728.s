	thumb_func_start sub_0801C728
sub_0801C728:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	mov r0, #123
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _0801C740
	mov r0, #0
	b _0801C7BA
_0801C740:
	ldr r0, _0801C7C0
	str r0, [r4, #60]
	ldr r0, [r4, #52]
	mov r1, #109
	bl sub_08034CB0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	mov r0, #0
	str r0, [r4, #68]
	str r6, [r4, #72]
	str r0, [r4, #76]
	add r1, r6, #0
	cmp r1, #0
	bge _0801C7A0
	add r1, #15
_0801C7A0:
	asr r0, r1, #4
	str r0, [r4, #80]
	mov r0, #1
	strb r0, [r4, #2]
	bl sub_08025044
	cmp r0, #0
	beq _0801C7B8
	add r0, r4, #0
	mov r1, #150
	bl sub_08024164
_0801C7B8:
	add r0, r4, #0
_0801C7BA:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_0801C7C0:
	.4byte sub_0801C6BC
