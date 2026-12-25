	thumb_func_start sub_0804E8D4
sub_0804E8D4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r4, r0, #0
	str r1, [sp, #0]
	str r2, [sp, #4]
	str r3, [sp, #8]
	add r1, r4, #0
	ldr r0, [r1, #28]
	add r5, r1, r0
	mov r2, #2
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bge _0804E8F8
	add r0, #7
_0804E8F8:
	asr r0, r0, #3
	mov r12, r0
	mov r7, #4
	ldrsh r0, [r1, r7]
	cmp r0, #0
	bge _0804E906
	add r0, #7
_0804E906:
	asr r0, r0, #3
	mov r9, r0
	mov r1, #0
	ldr r4, [r4, #24]
	str r4, [sp, #12]
	cmp r1, r9
	bge _0804E964
_0804E914:
	lsl r0, r1, #6
	ldr r2, [sp, #8]
	add r4, r2, r0
	add r1, #1
	str r1, [sp, #16]
	mov r7, r12
	cmp r7, #0
	ble _0804E95E
	ldr r6, _0804E978
	mov r0, #192
	lsl r0, r0, #4
	mov r10, r0
	mov r3, r12
	mov r2, #15
	mov r8, r2
_0804E932:
	ldrh r2, [r5, #0]
	add r1, r6, #0
	and r1, r2
	ldr r7, [sp, #0]
	add r1, r1, r7
	and r1, r6
	lsr r0, r2, #12
	ldr r7, [sp, #4]
	add r0, r0, r7
	mov r7, r8
	and r0, r7
	lsl r0, r0, #12
	orr r1, r0
	mov r0, r10
	and r0, r2
	orr r1, r0
	strh r1, [r4, #0]
	sub r3, #1
	add r5, #2
	add r4, #2
	cmp r3, #0
	bne _0804E932
_0804E95E:
	ldr r1, [sp, #16]
	cmp r1, r9
	blt _0804E914
_0804E964:
	ldr r0, [sp, #12]
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804E978:
	.4byte 0x3FF
