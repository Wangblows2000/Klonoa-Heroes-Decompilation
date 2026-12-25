	thumb_func_start sub_0805765C
sub_0805765C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #16
	add r4, r0, #0
	add r7, r1, #0
	mov r8, r2
	mov r5, #0
_0805766C:
	add r0, r4, #0
	mov r1, #10
	bl DivRem
	mov r1, #2
	sub r1, r1, r5
	lsl r1, r1, #1
	add r1, sp
	add r1, #8
	strh r0, [r1, #0]
	add r0, r4, #0
	mov r1, #10
	bl Div
	add r4, r0, #0
	add r5, #1
	cmp r5, #2
	ble _0805766C
	mov r5, #0
	add r0, sp, #8
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _080576B0
	add r1, sp, #8
_0805769E:
	add r7, #8
	add r1, #2
	add r5, #1
	cmp r5, #1
	bgt _080576B0
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	ble _0805769E
_080576B0:
	cmp r5, #2
	bgt _080576E8
	lsl r0, r5, #1
	add r6, r0, #0
	add r6, sp
	add r6, #8
_080576BC:
	mov r0, #0
	ldrsh r4, [r6, r0]
	lsl r0, r4, #6
	mov r1, #229
	lsl r1, r1, #6
	add r0, r0, r1
	asr r0, r0, #5
	mov r1, #128
	lsl r1, r1, #8
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #8
	add r2, r7, #0
	mov r3, r8
	bl sub_08052A88
	add r7, #8
	add r6, #2
	add r5, #1
	cmp r5, #2
	ble _080576BC
_080576E8:
	add sp, #16
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
