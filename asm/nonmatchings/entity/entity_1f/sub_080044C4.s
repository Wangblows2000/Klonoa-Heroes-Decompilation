	thumb_func_start sub_080044C4
sub_080044C4:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r0, [r6, #0]
	mov r1, #124
	mov r2, #3
	bl sub_08034C6C
	ldr r0, [r6, #0]
	ldr r1, _080045A4
	ldrb r2, [r1, #4]
	mov r1, #0
	bl sub_080347BC
	mov r5, #0
	str r5, [r6, #32]
	str r5, [r6, #36]
	mov r0, #224
	lsl r0, r0, #5
	str r0, [r6, #40]
	ldr r0, [r6, #4]
	mov r1, #127
	bl sub_08034CB0
	ldr r0, [r6, #4]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r6, #4]
	mov r1, #1
	bl sub_08034898
	str r5, [r6, #44]
	ldr r0, [r6, #36]
	mov r1, #192
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [r6, #48]
	str r1, [r6, #52]
	ldr r0, [r6, #8]
	mov r1, #125
	bl sub_08034CB0
	ldr r0, [r6, #8]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r6, #8]
	mov r1, #2
	bl sub_08034898
	str r5, [r6, #56]
	ldr r0, [r6, #48]
	mov r1, #224
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [r6, #60]
	str r1, [r6, #64]
	ldr r0, [r6, #12]
	mov r1, #126
	bl sub_08034CB0
	ldr r0, [r6, #12]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r6, #12]
	mov r1, #3
	bl sub_08034898
	str r5, [r6, #68]
	ldr r0, [r6, #60]
	mov r4, #176
	lsl r4, r4, #4
	add r0, r0, r4
	str r0, [r6, #72]
	str r4, [r6, #76]
	ldr r0, [r6, #16]
	mov r1, #127
	bl sub_08034CB0
	ldr r0, [r6, #16]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r6, #16]
	mov r1, #4
	bl sub_08034898
	str r5, [r6, #80]
	ldr r0, [r6, #72]
	add r0, r0, r4
	str r0, [r6, #84]
	str r4, [r6, #88]
	add r0, r6, #0
	add r0, #128
	str r5, [r0, #0]
	add r0, #4
	str r5, [r0, #0]
	add r0, #4
	str r5, [r0, #0]
	add r0, #4
	str r5, [r0, #0]
	add r0, #4
	str r5, [r0, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080045A4:
	.4byte gUnk_08250074
