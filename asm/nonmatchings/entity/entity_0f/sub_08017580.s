	thumb_func_start sub_08017580
sub_08017580:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #24
	add r6, r0, #0
	add r5, sp, #8
	add r0, sp, #16
	mov r9, r0
	add r0, sp, #20
	mov r8, r0
	mov r2, #0
	add r0, sp, #4
	add r3, r5, #0
	mov r4, #1
_0801759E:
	stmia r3!, {r2}
	strh r2, [r0, #0]
	add r0, #2
	sub r4, #1
	cmp r4, #0
	bge _0801759E
	mov r0, #0
	str r0, [sp, #20]
	lsl r0, r1, #16
	lsr r0, r0, #16
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [sp, #16]
	add r7, r6, #4
_080175BC:
	mov r1, r8
	str r1, [sp, #0]
	add r0, r6, #0
	add r1, r7, #0
	mov r2, r9
	mov r3, #3
	bl sub_08050D8C
	add r2, r0, #0
	cmp r2, #0
	beq _0801760A
	ldr r0, [r2, #48]
	mov r1, #128
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _08017606
	ldr r0, [r2, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _08017606
	mov r4, #0
	ldr r0, [sp, #8]
	cmp r0, #0
	bne _080175F4
	str r2, [sp, #8]
	b _08017606
_080175F4:
	add r4, #1
	cmp r4, #1
	bgt _08017606
	lsl r0, r4, #2
	add r1, r0, r5
	ldr r0, [r1, #0]
	cmp r0, #0
	bne _080175F4
	str r2, [r1, #0]
_08017606:
	cmp r2, #0
	bne _080175BC
_0801760A:
	mov r4, #0
	b _08017612
_0801760E:
	add r5, #4
	add r4, #1
_08017612:
	cmp r4, #1
	bgt _08017626
	ldr r0, [r5, #0]
	cmp r0, #0
	beq _08017626
	ldrb r1, [r6, #1]
	bl sub_08017484
	cmp r0, #0
	bne _0801760E
_08017626:
	mov r0, #1
	add sp, #24
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
