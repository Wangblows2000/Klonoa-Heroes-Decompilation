	thumb_func_start sub_0802F2F8
sub_0802F2F8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	mov r0, #0
	str r0, [sp, #0]
	mov r10, r7
_0802F30C:
	ldr r1, [r7, #32]
	ldr r2, [sp, #0]
	lsl r0, r2, #1
	add r0, r0, r1
	ldrh r6, [r0, #0]
	mov r9, r6
	mov r0, r9
	mov r1, #31
	and r0, r1
	mov r9, r0
	mov r8, r6
	mov r2, r8
	mov r0, #248
	lsl r0, r0, #2
	and r2, r0
	lsr r2, r2, #5
	mov r8, r2
	mov r1, #248
	lsl r1, r1, #7
	and r6, r1
	lsr r6, r6, #10
	add r0, r7, #0
	add r0, #48
	ldrb r0, [r0, #0]
	mov r1, r9
	add r3, r6, #0
	bl sub_0802F2BC
	add r5, r0, #0
	lsl r5, r5, #16
	lsr r5, r5, #16
	add r0, r7, #0
	add r0, #49
	ldrb r0, [r0, #0]
	mov r1, r9
	mov r2, r8
	add r3, r6, #0
	bl sub_0802F2BC
	add r4, r0, #0
	lsl r4, r4, #16
	lsr r4, r4, #16
	add r0, r7, #0
	add r0, #50
	ldrb r0, [r0, #0]
	mov r1, r9
	mov r2, r8
	add r3, r6, #0
	bl sub_0802F2BC
	lsl r0, r0, #16
	mov r2, #31
	and r5, r2
	lsl r4, r4, #5
	mov r1, #248
	lsl r1, r1, #2
	and r4, r1
	orr r5, r4
	lsr r0, r0, #6
	mov r2, #248
	lsl r2, r2, #7
	and r0, r2
	orr r5, r0
	mov r0, r10
	strh r5, [r0, #0]
	mov r1, #2
	add r10, r1
	ldr r2, [sp, #0]
	add r2, #1
	str r2, [sp, #0]
	cmp r2, #15
	ble _0802F30C
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
