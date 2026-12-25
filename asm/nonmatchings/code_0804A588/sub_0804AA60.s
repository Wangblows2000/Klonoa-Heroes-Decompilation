	thumb_func_start sub_0804AA60
sub_0804AA60:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r1, _0804AAD8
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r5, #0
	bl _call_via_r1
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _0804AAD0
	add r0, r5, #0
	bl sub_0803FBD4
	add r1, r5, #4
	add r2, r5, #0
	add r2, #16
	add r0, r5, #0
	bl sub_080513C8
	cmp r0, #0
	beq _0804AA9A
	mov r0, #0
	str r0, [r5, #16]
	str r0, [r5, #24]
	str r0, [r5, #28]
	str r0, [r5, #36]
_0804AA9A:
	ldr r0, [r5, #4]
	ldr r3, [r5, #16]
	add r0, r0, r3
	str r0, [r5, #4]
	ldr r4, [r5, #8]
	ldr r2, [r5, #20]
	add r4, r4, r2
	str r4, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldr r0, [r5, #28]
	add r3, r3, r0
	str r3, [r5, #16]
	ldr r0, [r5, #32]
	add r2, r2, r0
	str r2, [r5, #20]
	ldr r0, [r5, #36]
	add r1, r1, r0
	str r1, [r5, #24]
	cmp r4, #0
	bge _0804AAD0
	mov r0, #0
	str r0, [r5, #8]
	str r0, [r5, #20]
	str r0, [r5, #32]
_0804AAD0:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804AAD8:
	.4byte gUnk_08252234
