	thumb_func_start sub_08048F20
sub_08048F20:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	ldr r0, [r7, #80]
	mov r8, r0
	ldr r6, [r7, #56]
	ldr r0, [r6, #40]
	mov r1, #15
	and r1, r0
	add r0, #1
	str r0, [r6, #40]
	cmp r1, #0
	bne _08048F56
	add r0, r7, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r7, #0
	mov r3, #0
	bl sub_0804E0D0
_08048F56:
	ldr r0, [r6, #36]
	add r0, #1
	str r0, [r6, #36]
	add r0, r7, #0
	mov r1, r8
	mov r2, sp
	bl sub_08048190
	ldr r2, _0804900C
	ldr r1, [r7, #72]
	mov r10, r1
	mov r1, #255
	mov r0, r10
	and r1, r0
	add r0, r1, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r4, [r0, #0]
	lsl r4, r4, #16
	asr r4, r4, #18
	str r4, [r7, #16]
	lsl r1, r1, #1
	add r1, r1, r2
	ldrh r5, [r1, #0]
	lsl r5, r5, #16
	asr r5, r5, #18
	str r5, [r7, #24]
	ldr r0, [sp, #0]
	ldr r1, [r7, #4]
	mov r9, r1
	sub r0, r0, r1
	ldr r1, [r6, #36]
	mul r0, r1
	ldr r1, [r6, #32]
	bl __divsi3
	mov r1, #3
	bl __divsi3
	add r4, r4, r0
	str r4, [r7, #16]
	ldr r0, [sp, #8]
	ldr r4, [r7, #12]
	sub r0, r0, r4
	ldr r1, [r6, #36]
	mul r0, r1
	ldr r1, [r6, #32]
	bl __divsi3
	mov r1, #3
	bl __divsi3
	add r5, r5, r0
	str r5, [r7, #24]
	mov r2, r10
	add r2, #1
	str r2, [r7, #72]
	ldr r0, [r6, #32]
	sub r0, #28
	ldr r1, [r6, #36]
	cmp r1, r0
	bgt _08048FF6
	mov r1, r8
	ldr r0, [r1, #4]
	mov r2, r9
	sub r1, r2, r0
	mov r2, r8
	ldr r0, [r2, #12]
	sub r0, r4, r0
	cmp r1, #0
	bge _08048FE8
	neg r1, r1
_08048FE8:
	cmp r0, #0
	bge _08048FEE
	neg r0, r0
_08048FEE:
	add r0, r1, r0
	asr r0, r0, #8
	cmp r0, #31
	bgt _08048FFC
_08048FF6:
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_08048FFC:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0804900C:
	.4byte gUnk_0806A82C
