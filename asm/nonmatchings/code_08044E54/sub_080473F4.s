	thumb_func_start sub_080473F4
sub_080473F4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	add r5, r0, #0
	ldr r4, [r5, #56]
	ldrb r0, [r5, #3]
	add r0, #1
	mov r6, #0
	strb r0, [r5, #3]
	add r0, r5, #0
	bl sub_0803ECE8
	add r4, #38
	strb r6, [r4, #0]
	ldr r0, [r5, #68]
	bl sub_08048220
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r7, r0, #2
	mov r6, #7
	and r7, r6
	add r0, r5, #4
	mov r8, r0
	mov r0, #45
	add r0, r0, r5
	mov r9, r0
	mov r3, #0
	ldrsb r3, [r0, r3]
	mov r4, #1
	str r4, [sp, #0]
	add r0, r5, #0
	mov r1, r8
	add r2, r7, #0
	bl sub_080498D8
	add r1, r0, #0
	ldrb r0, [r1, #3]
	add r0, #1
	strb r0, [r1, #3]
	add r2, r7, #4
	and r2, r6
	mov r0, r9
	mov r3, #0
	ldrsb r3, [r0, r3]
	str r4, [sp, #0]
	add r0, r5, #0
	mov r1, r8
	bl sub_080498D8
	add r1, r0, #0
	ldrb r0, [r1, #3]
	add r0, #1
	strb r0, [r1, #3]
	ldr r0, _08047480
	bl m4aSongNumStart
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08047480:
	.4byte 0x22A
