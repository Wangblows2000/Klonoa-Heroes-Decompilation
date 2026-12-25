	thumb_func_start sub_0804DC98
sub_0804DC98:
	push {r4, r5, lr}
	add r2, r0, #0
	add r5, r1, #0
	ldr r3, [r2, #56]
	ldr r0, [r3, #4]
	ldrb r0, [r0, #1]
	ldr r1, _0804DD04
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r4, [r0, #0]
	ldr r0, [r2, #48]
	mov r1, #128
	lsl r1, r1, #20
	and r0, r1
	cmp r0, #0
	beq _0804DD08
	ldr r0, [r3, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _0804DD08
	add r3, r2, #0
	add r3, #47
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #4]
	ldr r0, [r0, #96]
	add r1, r1, r0
	str r1, [r5, #0]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #8]
	ldr r0, [r0, #100]
	add r1, r1, r0
	str r1, [r5, #4]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #12]
	ldr r0, [r0, #104]
	b _0804DD44
	.align 2, 0
_0804DD04:
	.4byte gUnk_082526C0
_0804DD08:
	add r3, r2, #0
	add r3, #47
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	str r1, [r5, #0]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #8]
	ldr r0, [r0, #4]
	add r1, r1, r0
	str r1, [r5, #4]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r1, [r2, #12]
	ldr r0, [r0, #8]
_0804DD44:
	add r1, r1, r0
	str r1, [r5, #8]
	pop {r4, r5}
	pop {r0}
	bx r0
