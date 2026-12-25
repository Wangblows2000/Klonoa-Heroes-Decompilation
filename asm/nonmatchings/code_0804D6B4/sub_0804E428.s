	thumb_func_start sub_0804E428
sub_0804E428:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	ldr r4, _0804E470
	add sp, r4
	ldr r2, [r0, #0]
	str r2, [sp, #544]
	mov r12, r0
	mov r10, r1
	mov r6, #8
	mov r7, #0
	mov r9, r7
	cmp r6, r2
	bcs _0804E536
_0804E448:
	mov r1, r12
	add r0, r1, r6
	ldrb r1, [r0, #0]
	add r6, #1
	mov r5, #255
	mov r0, sp
	add r0, #255
_0804E456:
	strb r5, [r0, #0]
	sub r0, #1
	sub r5, #1
	cmp r5, #0
	bge _0804E456
	mov r4, #0
	mov r2, #128
	lsl r2, r2, #1
	mov r8, r2
	mov r7, r12
	add r3, r6, r7
	b _0804E4B2
	.align 2, 0
_0804E470:
	.4byte 0xFFFFFDD8
_0804E474:
	mov r5, #0
	cmp r5, r1
	bgt _0804E4A8
	add r7, sp, #256
	add r5, r1, #1
	mov r0, r12
	add r2, r6, r0
_0804E482:
	mov r0, sp
	add r1, r0, r4
	ldrb r0, [r2, #0]
	strb r0, [r1, #0]
	add r2, #1
	add r3, #1
	add r6, #1
	cmp r4, r0
	beq _0804E4A0
	add r1, r7, r4
	ldrb r0, [r2, #0]
	strb r0, [r1, #0]
	add r2, #1
	add r3, #1
	add r6, #1
_0804E4A0:
	sub r5, #1
	add r4, #1
	cmp r5, #0
	bne _0804E482
_0804E4A8:
	cmp r4, r8
	beq _0804E4C2
	ldrb r1, [r3, #0]
	add r3, #1
	add r6, #1
_0804E4B2:
	cmp r1, #127
	ble _0804E4BE
	add r0, r4, #0
	sub r0, #127
	add r4, r0, r1
	mov r1, #0
_0804E4BE:
	cmp r4, r8
	bne _0804E474
_0804E4C2:
	mov r1, r12
	add r0, r1, r6
	ldrb r0, [r0, #0]
	lsl r3, r0, #8
	add r6, #1
	add r0, r1, r6
	ldrb r0, [r0, #0]
	add r3, r3, r0
	add r6, #1
	mov r5, #0
	add r0, r3, #0
	sub r3, #1
	cmp r0, #0
	beq _0804E530
	mov r2, #128
	lsl r2, r2, #1
	add r2, sp
	mov r8, r2
	add r1, sp, #512
_0804E4E8:
	mov r7, r12
	add r0, r7, r6
	ldrb r4, [r0, #0]
	add r6, #1
	sub r0, r3, #1
	str r0, [sp, #548]
_0804E4F4:
	mov r7, sp
	add r2, r7, r4
	ldrb r0, [r2, #0]
	cmp r4, r0
	bne _0804E50A
	mov r0, r10
	add r0, r9
	strb r4, [r0, #0]
	mov r2, #1
	add r9, r2
	b _0804E51C
_0804E50A:
	mov r7, r8
	add r0, r7, r4
	ldrb r0, [r0, #0]
	strb r0, [r1, #0]
	add r1, #1
	ldrb r0, [r2, #0]
	strb r0, [r1, #0]
	add r1, #1
	add r5, #2
_0804E51C:
	cmp r5, #0
	beq _0804E528
	sub r1, #1
	sub r5, #1
	ldrb r4, [r1, #0]
	b _0804E4F4
_0804E528:
	add r0, r3, #0
	ldr r3, [sp, #548]
	cmp r0, #0
	bne _0804E4E8
_0804E530:
	ldr r0, [sp, #544]
	cmp r6, r0
	bcc _0804E448
_0804E536:
	mov r0, r9
	mov r3, #138
	lsl r3, r3, #2
	add sp, r3
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
