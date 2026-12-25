	thumb_func_start sub_08015070
sub_08015070:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	mov r5, #1
	mov r0, #39
	mov r1, #0
	bl sub_0802DFF0
	add r7, r0, #0
	ldr r1, _0801514C
	mov r2, #1
	bl sub_0804E594
	add r0, #32
	mov r9, r0
	mov r0, #128
	lsl r0, r0, #3
	add r4, r0, #0
	mov r3, r8
	add r3, #24
	mov r6, #236
	lsl r6, r6, #1
	add r6, r8
_080150A4:
	mov r2, #7
	add r1, r3, #0
	add r1, #14
_080150AA:
	add r0, r5, #0
	orr r0, r4
	strh r0, [r1, #0]
	add r5, #1
	sub r1, #2
	sub r2, #1
	cmp r2, #0
	bge _080150AA
	add r3, #64
	cmp r3, r6
	ble _080150A4
	ldr r4, _08015150
	add r0, r7, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	mov r0, #131
	lsl r0, r0, #3
	add r0, r8
	str r0, [r4, #4]
	ldr r0, _08015154
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	mov r0, #39
	mov r1, #1
	bl sub_0802DFF0
	add r7, r0, #0
	mov r1, #128
	lsl r1, r1, #7
	add r1, r9
	mov r2, #1
	bl sub_0804E594
	add r9, r0
	mov r4, #0
	mov r0, #128
	lsl r0, r0, #3
	add r6, r0, #0
	mov r0, #134
	lsl r0, r0, #2
	add r0, r8
	mov r12, r0
_08015100:
	mov r2, #7
	add r3, r4, #1
	lsl r0, r4, #6
	add r0, r12
	add r1, r0, #0
	add r1, #14
_0801510C:
	add r0, r5, #0
	orr r0, r6
	strh r0, [r1, #0]
	add r5, #1
	sub r1, #2
	sub r2, #1
	cmp r2, #0
	bge _0801510C
	add r4, r3, #0
	cmp r4, #7
	ble _08015100
	ldr r4, _08015150
	add r0, r7, #0
	bl sub_0804E58C
	str r0, [r4, #0]
	mov r0, #135
	lsl r0, r0, #3
	add r0, r8
	str r0, [r4, #4]
	ldr r0, _08015154
	str r0, [r4, #8]
	ldr r0, [r4, #8]
	mov r0, r9
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0801514C:
	.4byte 0x4020
_08015150:
	.4byte 0x40000D4
_08015154:
	.4byte 0x84000008
