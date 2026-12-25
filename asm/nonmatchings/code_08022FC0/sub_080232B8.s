	thumb_func_start sub_080232B8
sub_080232B8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #44
	add r5, r0, #0
	str r1, [sp, #20]
	mov r9, r2
	ldr r1, [r5, #56]
	mov r0, #6
	str r0, [sp, #24]
	cmp r1, #5
	bgt _080232D6
	str r1, [sp, #24]
_080232D6:
	ldr r0, [sp, #24]
	sub r0, #1
	sub r1, #1
	cmp r9, r0
	blt _080232E4
	cmp r9, r1
	ble _080232E6
_080232E4:
	mov r9, r1
_080232E6:
	ldr r1, [sp, #20]
	cmp r1, r9
	ble _080232F0
	mov r9, r1
	b _08023304
_080232F0:
	mov r0, r9
	add r0, #1
	ldr r2, [sp, #24]
	sub r0, r0, r2
	ldr r3, [sp, #20]
	cmp r3, r0
	bge _08023304
	add r0, r3, r2
	sub r0, #1
	mov r9, r0
_08023304:
	mov r0, r9
	add r0, #1
	ldr r1, [sp, #24]
	sub r7, r0, r1
	mov r4, #0
	mov r6, #1
	neg r6, r6
	add r2, r5, #0
	add r2, #40
	ldrb r1, [r2, #0]
	mov r0, #1
	and r1, r0
	str r2, [sp, #28]
	add r2, #88
	str r2, [sp, #40]
	cmp r1, #0
	beq _0802332C
	mov r6, #0
	cmp r6, r7
	beq _0802334E
_0802332C:
	add r4, #1
	cmp r4, #63
	bgt _0802334E
	asr r0, r4, #3
	mov r1, #7
	and r1, r4
	ldr r3, [sp, #28]
	add r0, r3, r0
	ldrb r0, [r0, #0]
	asr r0, r1
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _0802332C
	add r6, #1
	cmp r6, r7
	bne _0802332C
_0802334E:
	mov r0, #0
	ldr r1, [sp, #24]
	cmp r0, r1
	bge _08023426
	cmp r7, r9
	bgt _08023426
	mov r2, #195
	lsl r2, r2, #5
	add r2, r2, r5
	mov r8, r2
_08023362:
	mov r6, #0
	ldr r2, [r5, #4]
	add r0, #1
	str r0, [sp, #36]
	mov r3, #64
	add r3, r3, r5
	mov r10, r3
	add r0, r7, #1
	str r0, [sp, #32]
	b _08023378
_08023376:
	add r4, #1
_08023378:
	cmp r4, #63
	bgt _08023396
	asr r0, r4, #3
	mov r1, #7
	and r1, r4
	ldr r3, [sp, #28]
	add r0, r3, r0
	ldrb r0, [r0, #0]
	asr r0, r1
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _08023376
	add r6, r4, #0
	add r4, r6, #1
_08023396:
	add r0, r2, #0
	add r1, r6, #0
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r1, [sp, #24]
	ldr r2, [sp, #36]
	sub r0, r1, r2
	lsl r0, r0, #1
	add r3, r0, #1
	ldr r0, [sp, #20]
	cmp r0, r7
	beq _080233D8
	mov r0, #5
	str r0, [sp, #0]
	mov r0, #6
	str r0, [sp, #4]
	ldr r0, [r5, #60]
	str r0, [sp, #8]
	mov r1, r10
	str r1, [sp, #12]
	mov r2, r8
	str r2, [sp, #16]
	mov r1, #131
	lsl r1, r1, #5
	add r0, r5, r1
	mov r1, r8
	mov r2, #1
	bl sub_08025D6C
	b _08023416
_080233D8:
	mov r0, #6
	str r0, [sp, #0]
	str r0, [sp, #4]
	ldr r0, [r5, #60]
	str r0, [sp, #8]
	mov r2, r10
	str r2, [sp, #12]
	mov r0, r8
	str r0, [sp, #16]
	mov r1, #131
	lsl r1, r1, #5
	add r0, r5, r1
	mov r1, r8
	mov r2, #1
	bl sub_08025D6C
	str r6, [r5, #20]
	mov r0, #0
	strb r0, [r5, #13]
	mov r0, #255
	strb r0, [r5, #15]
	ldr r0, [r5, #4]
	add r1, r6, #0
	bl sub_08006538
	mov r1, #1
	bl sub_08006538
	bl sub_080255B4
	strb r0, [r5, #14]
_08023416:
	ldr r0, [sp, #36]
	ldr r7, [sp, #32]
	ldr r2, [sp, #24]
	cmp r0, r2
	bge _08023426
	add r3, r7, #0
	cmp r3, r9
	ble _08023362
_08023426:
	mov r1, #192
	lsl r1, r1, #2
	ldr r2, _08023444
	ldr r0, [sp, #40]
	bl sub_08052E50
	mov r0, r9
	add sp, #44
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08023444:
	.4byte 0xB840
