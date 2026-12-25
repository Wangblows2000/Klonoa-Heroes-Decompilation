	thumb_func_start sub_0804E760
sub_0804E760:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	mov r8, r0
	str r1, [sp, #0]
	str r2, [sp, #4]
	ldr r1, [sp, #52]
	ldr r2, [sp, #56]
	mov r4, r8
	ldr r0, [r4, #28]
	add r5, r4, r0
	mov r6, #31
	and r1, r6
	and r2, r6
	mov r7, #2
	ldrsh r0, [r4, r7]
	cmp r0, #0
	bge _0804E78C
	add r0, #7
_0804E78C:
	asr r0, r0, #3
	mov r9, r0
	mov r7, #4
	ldrsh r0, [r4, r7]
	cmp r0, #0
	bge _0804E79A
	add r0, #7
_0804E79A:
	asr r0, r0, #3
	mov r10, r0
	and r3, r6
	lsl r0, r3, #11
	lsl r1, r1, #1
	mov r3, #192
	lsl r3, r3, #19
	add r1, r1, r3
	add r0, r0, r1
	lsl r1, r2, #6
	add r0, r0, r1
	str r0, [sp, #8]
	mov r1, #0
	mov r7, r8
	ldr r7, [r7, #24]
	str r7, [sp, #12]
	cmp r1, r10
	bge _0804E80C
_0804E7BE:
	lsl r0, r1, #6
	ldr r2, [sp, #8]
	add r4, r2, r0
	add r1, #1
	str r1, [sp, #16]
	mov r3, r9
	cmp r3, #0
	ble _0804E806
	ldr r6, _0804E820
	mov r7, #192
	lsl r7, r7, #4
	mov r8, r7
	mov r0, #15
	mov r12, r0
_0804E7DA:
	ldrh r2, [r5, #0]
	add r1, r6, #0
	and r1, r2
	ldr r7, [sp, #0]
	add r1, r1, r7
	and r1, r6
	lsr r0, r2, #12
	ldr r7, [sp, #4]
	add r0, r0, r7
	mov r7, r12
	and r0, r7
	lsl r0, r0, #12
	orr r1, r0
	mov r0, r8
	and r0, r2
	orr r1, r0
	strh r1, [r4, #0]
	sub r3, #1
	add r5, #2
	add r4, #2
	cmp r3, #0
	bne _0804E7DA
_0804E806:
	ldr r1, [sp, #16]
	cmp r1, r10
	blt _0804E7BE
_0804E80C:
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
_0804E820:
	.4byte 0x3FF
