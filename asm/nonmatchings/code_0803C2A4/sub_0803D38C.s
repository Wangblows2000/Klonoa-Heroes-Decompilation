	thumb_func_start sub_0803D38C
sub_0803D38C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #76
	add r7, r0, #0
	add r4, sp, #12
	ldr r1, _0803D49C
	add r0, r4, #0
	mov r2, #64
	bl memcpy
	ldr r5, [r7, #80]
	ldr r6, [r7, #56]
	ldr r0, [r7, #76]
	mov r8, r4
	cmp r0, #0
	beq _0803D3E2
	ldr r1, [r6, #44]
	mov r2, #7
	and r1, r2
	ldr r0, _0803D4A0
	mov r3, #182
	lsl r3, r3, #1
	add r0, r0, r3
	ldr r0, [r0, #0]
	and r0, r2
	cmp r1, r0
	bne _0803D3E2
	add r0, r7, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #192
	lsl r2, r2, #16
	add r0, r7, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _0803D3E2
	mov r0, #0
	strh r0, [r6, #0]
_0803D3E2:
	add r0, r7, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_0803C738
	ldr r0, [r7, #72]
	lsl r0, r0, #4
	ldr r4, _0803D4A4
	mov r5, #255
	and r0, r5
	lsl r0, r0, #1
	add r0, r0, r4
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #1
	ldr r2, [r7, #68]
	mov r9, r2
	asr r1, r2, #1
	lsl r1, r1, #2
	add r1, r8
	ldr r1, [r1, #0]
	bl __divsi3
	ldr r1, _0803D4A8
	ldr r1, [r1, #8]
	mov r3, r9
	mul r3, r1
	mov r8, r3
	add r1, r7, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	lsl r1, r1, #5
	mov r2, #128
	lsl r2, r2, #1
	sub r2, r2, r1
	and r2, r5
	add r1, r2, #0
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r4
	mov r3, #0
	ldrsh r5, [r1, r3]
	add r3, r5, #0
	mul r3, r0
	lsl r2, r2, #1
	add r2, r2, r4
	mov r1, #0
	ldrsh r2, [r2, r1]
	mov r1, r8
	mul r1, r2
	add r3, r3, r1
	asr r3, r3, #12
	ldr r1, [r6, #32]
	add r1, r1, r3
	str r1, [r7, #4]
	mul r0, r2
	mov r1, r8
	mul r1, r5
	sub r1, r1, r0
	asr r1, r1, #12
	ldr r0, [r6, #36]
	add r0, r0, r1
	str r0, [r7, #12]
	mov r2, r9
	cmp r2, #19
	bgt _0803D472
	mov r3, #0
	ldrsh r0, [r6, r3]
	cmp r0, #0
	bne _0803D478
_0803D472:
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_0803D478:
	ldr r0, [r7, #68]
	add r0, #1
	str r0, [r7, #68]
	ldr r0, [r7, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0803D48E
	ldr r0, [r7, #52]
	bl sub_080345E4
_0803D48E:
	add sp, #76
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803D49C:
	.4byte gUnk_080696D8
_0803D4A0:
	.4byte gUnk_03003670
_0803D4A4:
	.4byte gUnk_0806A82C
_0803D4A8:
	.4byte gUnk_08069678
