	thumb_func_start sub_0802D950
sub_0802D950:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	str r0, [sp, #8]
	str r1, [sp, #12]
	mov r8, r2
	mov r9, r3
	ldr r4, [sp, #64]
	mov r0, #0
	str r0, [r4, #0]
	str r0, [r4, #4]
	str r0, [r4, #8]
	ldr r0, [sp, #52]
	mov r10, r0
	ldr r0, [sp, #8]
	mov r1, #0
	mov r2, r10
	bl sub_0802D6C4
	cmp r0, #0
	beq _0802D9A6
	stmia r4!, {r0}
	mov r1, r10
	add r5, r1, r0
	ldr r0, [sp, #8]
	mov r1, #1
	add r2, r5, #0
	bl sub_0802D6C4
	cmp r0, #0
	beq _0802D9A6
	stmia r4!, {r0}
	add r7, r5, r0
	ldr r0, [sp, #8]
	mov r1, #2
	add r2, r7, #0
	bl sub_0802D6C4
	cmp r0, #0
	bne _0802D9AA
_0802D9A6:
	mov r0, #0
	b _0802DB48
_0802D9AA:
	str r0, [r4, #0]
	add r0, r5, #0
	bl sub_0804E56C
	ldr r1, [sp, #56]
	str r0, [r1, #0]
	add r0, r7, #0
	bl sub_0804E56C
	ldr r1, [sp, #60]
	str r0, [r1, #0]
	mov r0, r8
	cmp r0, #0
	bne _0802D9F0
	mov r0, r10
	mov r1, #0
	mov r2, #8
	ldr r3, [sp, #12]
	bl sub_0804E644
	mov r1, #165
	lsl r1, r1, #7
	add r0, r5, #0
	mov r2, #8
	ldr r3, [sp, #12]
	bl sub_0804E644
	mov r1, #225
	lsl r1, r1, #7
	add r0, r7, #0
	mov r2, #8
	ldr r3, [sp, #12]
	bl sub_0804E644
	b _0802DA98
_0802D9F0:
	mov r0, r8
	bl sub_0802D86C
	add r6, r0, #0
	mov r0, r8
	bl sub_0802D874
	str r0, [sp, #16]
	mov r0, r10
	mov r1, r8
	mov r2, #8
	bl sub_0802D7D0
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #8
	bl sub_0802D7D0
	add r0, r7, #0
	ldr r1, [sp, #16]
	mov r2, #8
	bl sub_0802D7D0
	ldr r1, [sp, #12]
	cmp r1, #0
	beq _0802DA64
	mov r0, r10
	bl sub_0804E56C
	add r2, r0, #0
	mov r0, r8
	mov r1, #0
	mov r3, #1
	bl sub_0802D82C
	mov r4, #165
	lsl r4, r4, #7
	add r0, r5, #0
	bl sub_0804E56C
	add r2, r0, #0
	add r0, r6, #0
	add r1, r4, #0
	mov r3, #1
	bl sub_0802D82C
	mov r4, #225
	lsl r4, r4, #7
	add r0, r7, #0
	bl sub_0804E56C
	add r2, r0, #0
	ldr r0, [sp, #16]
	add r1, r4, #0
	mov r3, #1
	bl sub_0802D82C
	b _0802DA98
_0802DA64:
	mov r0, r10
	bl sub_0804E56C
	add r1, r0, #0
	mov r0, r8
	mov r2, #0
	bl sub_08052E50
	add r0, r5, #0
	bl sub_0804E56C
	add r1, r0, #0
	mov r2, #165
	lsl r2, r2, #7
	add r0, r6, #0
	bl sub_08052E50
	add r0, r7, #0
	bl sub_0804E56C
	add r1, r0, #0
	mov r2, #225
	lsl r2, r2, #7
	ldr r0, [sp, #16]
	bl sub_08052E50
_0802DA98:
	mov r0, r9
	cmp r0, #0
	bne _0802DADC
	str r0, [sp, #0]
	mov r0, #4
	str r0, [sp, #4]
	mov r0, r10
	mov r1, #0
	mov r2, #8
	mov r3, #31
	bl sub_0804E760
	mov r1, #165
	lsl r1, r1, #1
	mov r0, r9
	str r0, [sp, #0]
	str r0, [sp, #4]
	add r0, r5, #0
	mov r2, #8
	mov r3, #31
	bl sub_0804E760
	mov r1, #225
	lsl r1, r1, #1
	mov r0, r9
	str r0, [sp, #0]
	mov r0, #15
	str r0, [sp, #4]
	add r0, r7, #0
	mov r2, #8
	mov r3, #31
	bl sub_0804E760
	b _0802DB3C
_0802DADC:
	mov r4, #0
	str r4, [sp, #0]
	mov r0, #4
	str r0, [sp, #4]
	mov r0, r10
	mov r1, r9
	mov r2, #0
	mov r3, #8
	bl sub_0802D70C
	mov r2, #165
	lsl r2, r2, #1
	str r4, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r1, r9
	mov r3, #8
	bl sub_0802D70C
	mov r2, #225
	lsl r2, r2, #1
	str r4, [sp, #0]
	mov r0, #15
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, r9
	mov r3, #8
	bl sub_0802D70C
	ldr r1, [sp, #12]
	cmp r1, #0
	beq _0802DB2E
	mov r1, #248
	lsl r1, r1, #8
	mov r2, #160
	lsl r2, r2, #3
	mov r0, r9
	mov r3, #1
	bl sub_0802D82C
	b _0802DB3C
_0802DB2E:
	mov r1, #160
	lsl r1, r1, #3
	mov r2, #248
	lsl r2, r2, #8
	mov r0, r9
	bl sub_08052E50
_0802DB3C:
	mov r0, r10
	ldr r1, [sp, #8]
	ldr r2, [sp, #68]
	bl sub_0802D8AC
	mov r0, r10
_0802DB48:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
