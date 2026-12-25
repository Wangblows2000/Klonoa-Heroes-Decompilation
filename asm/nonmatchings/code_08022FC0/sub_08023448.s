	thumb_func_start sub_08023448
sub_08023448:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	str r0, [sp, #8]
	str r1, [sp, #12]
	str r2, [sp, #16]
	mov r2, #132
	lsl r2, r2, #4
	add r1, r0, r2
	mov r0, #130
	lsl r0, r0, #1
	str r0, [r1, #0]
	ldr r3, [sp, #8]
	ldr r0, [r3, #56]
	mov r1, #6
	str r1, [sp, #20]
	cmp r0, #5
	bgt _08023474
	str r0, [sp, #20]
_08023474:
	ldr r0, [sp, #16]
	add r0, #1
	ldr r2, [sp, #20]
	sub r6, r0, r2
	mov r4, #0
	mov r3, #1
	neg r3, r3
	ldr r2, [sp, #8]
	add r2, #40
	ldrb r0, [r2, #0]
	mov r1, #1
	and r0, r1
	add r7, r2, #0
	cmp r0, #0
	beq _08023498
	mov r3, #0
	cmp r3, r6
	beq _080234B8
_08023498:
	add r4, #1
	cmp r4, #63
	bgt _080234B8
	asr r0, r4, #3
	mov r1, #7
	and r1, r4
	add r0, r7, r0
	ldrb r0, [r0, #0]
	asr r0, r1
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _08023498
	add r3, #1
	cmp r3, r6
	bne _08023498
_080234B8:
	mov r0, #0
	ldr r3, [sp, #20]
	cmp r0, r3
	bge _08023552
	ldr r1, [sp, #16]
	cmp r6, r1
	bgt _08023552
	mov r2, #1
	mov r10, r2
	ldr r3, [sp, #8]
	mov r1, #132
	lsl r1, r1, #4
	add r5, r3, r1
_080234D2:
	mov r3, #0
	ldr r1, [sp, #8]
	ldr r2, [r1, #4]
	add r0, #1
	mov r8, r0
	add r0, r6, #1
	mov r9, r0
	b _080234E4
_080234E2:
	add r4, #1
_080234E4:
	cmp r4, #63
	bgt _08023500
	asr r0, r4, #3
	mov r1, #7
	and r1, r4
	add r0, r7, r0
	ldrb r0, [r0, #0]
	asr r0, r1
	mov r1, r10
	and r0, r1
	cmp r0, #0
	beq _080234E2
	add r3, r4, #0
	add r4, r3, #1
_08023500:
	add r0, r2, #0
	add r1, r3, #0
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	add r1, r0, #0
	ldr r2, [sp, #20]
	mov r3, r8
	sub r0, r2, r3
	lsl r0, r0, #1
	add r0, #1
	ldr r2, [sp, #12]
	cmp r2, r6
	beq _08023528
	lsl r2, r0, #3
	ldr r3, [r5, #0]
	mov r0, r10
	b _0802352E
_08023528:
	lsl r2, r0, #3
	ldr r3, [r5, #0]
	mov r0, #2
_0802352E:
	str r0, [sp, #0]
	mov r0, #3
	str r0, [sp, #4]
	add r0, r1, #0
	mov r1, #16
	bl sub_0802569C
	ldr r1, [r5, #0]
	add r1, r1, r0
	str r1, [r5, #0]
	mov r0, r8
	mov r6, r9
	ldr r1, [sp, #20]
	cmp r0, r1
	bge _08023552
	ldr r2, [sp, #16]
	cmp r9, r2
	ble _080234D2
_08023552:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
