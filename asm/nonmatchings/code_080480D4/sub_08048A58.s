	thumb_func_start sub_08048A58
sub_08048A58:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	add r7, r0, #0
	add r5, sp, #12
	add r1, r5, #0
	ldr r0, _08048B30
	ldmia r0!, {r2, r3, r4}
	stmia r1!, {r2, r3, r4}
	ldmia r0!, {r2, r3, r4}
	stmia r1!, {r2, r3, r4}
	ldr r4, [r7, #80]
	ldr r0, [r7, #68]
	mov r1, #3
	and r0, r1
	cmp r0, #0
	bne _08048A94
	add r0, r7, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r7, #0
	mov r3, #0
	bl sub_0804E0D0
_08048A94:
	add r0, r7, #0
	add r1, r4, #0
	mov r2, sp
	bl sub_08048190
	ldr r0, _08048B34
	mov r9, r0
	ldr r1, [r7, #72]
	mov r8, r1
	mov r4, #255
	and r4, r1
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r9
	mov r2, #0
	ldrsh r0, [r0, r2]
	ldr r3, [r7, #76]
	mov r10, r3
	lsl r1, r3, #2
	add r1, r5, r1
	ldr r6, [r1, #0]
	add r1, r6, #0
	bl __divsi3
	add r5, r0, #0
	str r5, [r7, #16]
	lsl r4, r4, #1
	add r4, r9
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r1, r6, #0
	bl __divsi3
	ldr r1, [sp, #0]
	ldr r2, [r7, #4]
	sub r1, r1, r2
	asr r1, r1, #4
	add r5, r5, r1
	str r5, [r7, #16]
	ldr r1, [sp, #8]
	ldr r2, [r7, #12]
	sub r1, r1, r2
	asr r1, r1, #4
	add r0, r0, r1
	str r0, [r7, #24]
	ldr r0, [r7, #68]
	sub r0, #1
	str r0, [r7, #68]
	mov r2, #8
	neg r2, r2
	add r8, r2
	mov r3, r8
	str r3, [r7, #72]
	mov r1, #31
	and r0, r1
	cmp r0, #0
	bne _08048B14
	mov r0, r10
	add r0, #1
	str r0, [r7, #76]
	ldr r0, _08048B38
	bl m4aSongNumStart
_08048B14:
	ldr r0, [r7, #68]
	cmp r0, #0
	bgt _08048B20
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_08048B20:
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08048B30:
	.4byte gUnk_0806A2F8
_08048B34:
	.4byte gUnk_0806A82C
_08048B38:
	.4byte 0x226
