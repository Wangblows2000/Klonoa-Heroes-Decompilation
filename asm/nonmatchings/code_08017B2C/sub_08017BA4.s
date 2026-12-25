	thumb_func_start sub_08017BA4
sub_08017BA4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #32
	mov r9, r0
	add r3, r1, #0
	add r0, sp, #8
	mov r8, r0
	mov r1, sp
	add r1, #16
	str r1, [sp, #24]
	mov r2, sp
	add r2, #20
	str r2, [sp, #28]
	mov r1, #0
	add r0, sp, #4
	mov r2, r8
	mov r5, #1
_08017BCC:
	stmia r2!, {r1}
	strh r1, [r0, #0]
	add r0, #2
	sub r5, #1
	cmp r5, #0
	bge _08017BCC
	mov r1, r9
	ldr r0, [r1, #56]
	mov r2, #2
	ldrsh r1, [r0, r2]
	mov r2, #0
	ldrsh r0, [r0, r2]
	sub r7, r1, r0
	mov r0, r9
	str r0, [sp, #8]
	add r0, sp, #4
	mov r1, #0
	strh r7, [r0, #0]
	str r1, [sp, #20]
	lsl r0, r3, #16
	lsr r0, r0, #16
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [sp, #16]
	mov r1, #4
	add r1, r9
	mov r10, r1
_08017C04:
	ldr r2, [sp, #28]
	str r2, [sp, #0]
	mov r0, r9
	mov r1, r10
	ldr r2, [sp, #24]
	mov r3, #3
	bl sub_08050D8C
	mov r12, r0
	cmp r0, #0
	beq _08017C7E
	ldr r0, [r0, #48]
	mov r1, #128
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _08017C78
	mov r3, r12
	ldr r2, [r3, #56]
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #0
	ble _08017C78
	mov r3, #2
	ldrsh r1, [r2, r3]
	sub r7, r1, r0
	cmp r7, #0
	ble _08017C78
	mov r5, #0
	add r4, sp, #4
	mov r6, r8
_08017C42:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, r7
	bge _08017C6E
	mov r3, #1
	cmp r3, r5
	ble _08017C66
	mov r2, r8
	add r1, sp, #4
_08017C54:
	ldrh r0, [r1, #2]
	strh r0, [r1, #0]
	ldr r0, [r2, #4]
	str r0, [r2, #0]
	sub r2, #4
	sub r1, #2
	sub r3, #1
	cmp r3, r5
	bgt _08017C54
_08017C66:
	strh r7, [r4, #0]
	mov r2, r12
	str r2, [r6, #0]
	b _08017C78
_08017C6E:
	add r4, #2
	add r6, #4
	add r5, #1
	cmp r5, #1
	ble _08017C42
_08017C78:
	mov r3, r12
	cmp r3, #0
	bne _08017C04
_08017C7E:
	mov r5, #0
	mov r4, r8
	b _08017C88
_08017C84:
	add r4, #4
	add r5, #1
_08017C88:
	cmp r5, #1
	bgt _08017C9E
	ldr r0, [r4, #0]
	cmp r0, #0
	beq _08017C9E
	mov r2, r9
	ldrb r1, [r2, #1]
	bl sub_08017964
	cmp r0, #0
	bne _08017C84
_08017C9E:
	mov r0, #1
	add sp, #32
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
