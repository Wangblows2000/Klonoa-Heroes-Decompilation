	thumb_func_start sub_08031520
sub_08031520:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r6, r0, #0
	add r5, r1, #0
	mov r1, #223
	lsl r1, r1, #2
	add r0, r5, r1
	ldr r0, [r0, #4]
	bl sub_0804E578
	cmp r0, #8
	bne _08031550
	mov r2, #215
	lsl r2, r2, #1
	add r4, r5, r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0803154C
	bl sub_0802D47C
	mov r0, #0
	strb r0, [r4, #0]
_0803154C:
	mov r3, #74
	b _08031568
_08031550:
	mov r0, #215
	lsl r0, r0, #1
	add r4, r5, r0
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _08031566
	bl sub_0802D494
	ldrb r0, [r4, #0]
	add r0, #1
	strb r0, [r4, #0]
_08031566:
	mov r3, #148
_08031568:
	mov r1, #205
	lsl r1, r1, #2
	add r0, r5, r1
	mov r2, #187
	lsl r2, r2, #2
	add r1, r5, r2
	ldr r1, [r1, #0]
	mov r2, #29
	str r2, [sp, #0]
	str r3, [sp, #4]
	mov r2, #2
	mov r3, #0
	bl sub_0802CD24
	add r1, r6, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
