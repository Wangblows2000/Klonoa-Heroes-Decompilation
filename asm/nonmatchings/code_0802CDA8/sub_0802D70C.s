	thumb_func_start sub_0802D70C
sub_0802D70C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r4, r0, #0
	mov r9, r1
	str r2, [sp, #0]
	mov r8, r3
	ldr r7, [sp, #40]
	ldr r6, [sp, #44]
	mov r0, #31
	and r7, r0
	and r6, r0
	mov r0, r8
	lsl r0, r0, #12
	mov r8, r0
	mov r0, #240
	lsl r0, r0, #8
	mov r1, r8
	and r1, r0
	mov r8, r1
	add r0, r4, #0
	bl sub_0804E584
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E54C
	cmp r0, #0
	bge _0802D74E
	add r0, #7
_0802D74E:
	asr r0, r0, #3
	mov r10, r0
	add r0, r4, #0
	bl sub_0804E554
	cmp r0, #0
	bge _0802D75E
	add r0, #7
_0802D75E:
	asr r0, r0, #3
	str r0, [sp, #4]
	lsl r0, r6, #6
	add r0, r9
	lsl r1, r7, #1
	add r0, r0, r1
	mov r2, #0
	b _0802D7B6
_0802D76E:
	add r3, r0, #0
	mov r0, #64
	add r0, r0, r3
	mov r12, r0
	add r2, #1
	mov r9, r2
	mov r1, r10
	cmp r1, #0
	ble _0802D7B2
	ldr r7, _0802D7CC
	mov r6, #240
	lsl r6, r6, #8
	mov r4, r10
_0802D788:
	ldrh r2, [r5, #0]
	add r1, r7, #0
	and r1, r2
	ldr r0, [sp, #0]
	add r1, r1, r0
	and r1, r7
	add r0, r6, #0
	and r0, r2
	add r0, r8
	and r0, r6
	orr r1, r0
	mov r0, #192
	lsl r0, r0, #4
	and r0, r2
	orr r1, r0
	strh r1, [r3, #0]
	sub r4, #1
	add r5, #2
	add r3, #2
	cmp r4, #0
	bne _0802D788
_0802D7B2:
	mov r0, r12
	mov r2, r9
_0802D7B6:
	ldr r1, [sp, #4]
	cmp r2, r1
	blt _0802D76E
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802D7CC:
	.4byte 0x3FF
