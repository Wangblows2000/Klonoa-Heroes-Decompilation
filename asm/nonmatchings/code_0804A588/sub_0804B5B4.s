	thumb_func_start sub_0804B5B4
sub_0804B5B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	mov r0, #12
	bl sub_080343D0
	add r7, r0, #0
	mov r1, r8
	ldr r0, [r1, #68]
	cmp r0, #0
	bne _0804B5D2
	add r0, r7, #0
	mov r1, #4
	b _0804B5D6
_0804B5D2:
	add r0, r7, #0
	mov r1, #3
_0804B5D6:
	bl sub_08034400
	add r4, r0, #0
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	mov r2, #205
	lsl r2, r2, #7
	add r1, r5, #0
	bl sub_08052E50
	add r0, r4, #0
	bl sub_0804E55C
	add r6, r0, #0
	mov r1, r8
	ldr r0, [r1, #68]
	cmp r0, #1
	bne _0804B60A
	add r0, r7, #0
	mov r1, #6
	b _0804B60E
_0804B60A:
	add r0, r7, #0
	mov r1, #5
_0804B60E:
	bl sub_08034400
	add r4, r0, #0
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	lsl r2, r6, #5
	mov r1, #205
	lsl r1, r1, #7
	add r2, r2, r1
	add r1, r5, #0
	bl sub_08052E50
	add r0, r4, #0
	bl sub_0804E55C
	add r6, r6, r0
	mov r1, r8
	ldr r0, [r1, #68]
	cmp r0, #2
	bne _0804B646
	add r0, r7, #0
	mov r1, #8
	b _0804B64A
_0804B646:
	add r0, r7, #0
	mov r1, #7
_0804B64A:
	bl sub_08034400
	add r4, r0, #0
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	lsl r2, r6, #5
	mov r1, #205
	lsl r1, r1, #7
	add r2, r2, r1
	add r1, r5, #0
	bl sub_08052E50
	add r0, r4, #0
	bl sub_0804E55C
	add r6, r6, r0
	mov r1, r8
	ldr r0, [r1, #68]
	cmp r0, #3
	bne _0804B682
	add r0, r7, #0
	mov r1, #10
	b _0804B686
_0804B682:
	add r0, r7, #0
	mov r1, #9
_0804B686:
	bl sub_08034400
	add r4, r0, #0
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	lsl r2, r6, #5
	mov r1, #205
	lsl r1, r1, #7
	add r2, r2, r1
	add r1, r5, #0
	bl sub_08052E50
	add r0, r4, #0
	bl sub_0804E55C
	add r6, r6, r0
	add r0, r6, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
