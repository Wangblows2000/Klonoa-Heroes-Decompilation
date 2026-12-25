	thumb_func_start sub_080009A0
sub_080009A0:
	push {r4, lr}
	add r4, r0, #0
	add r0, r4, #4
	bl sub_08000940
	cmp r0, #0
	beq _08000A04
	mov r0, #151
	mov r1, #139
	bl sub_08024888
	add r2, r0, #0
	cmp r2, #0
	beq _08000A04
	ldr r0, _08000A00
	str r0, [r2, #60]
	str r4, [r2, #68]
	ldr r0, [r4, #4]
	str r0, [r2, #4]
	ldr r0, [r4, #8]
	str r0, [r2, #8]
	ldr r0, [r4, #12]
	str r0, [r2, #12]
	ldr r0, [r4, #8]
	str r0, [r2, #76]
	mov r0, #144
	lsl r0, r0, #1
	str r0, [r2, #20]
	mov r0, #8
	neg r0, r0
	str r0, [r2, #32]
	mov r1, #0
	str r1, [r2, #80]
	mov r0, #1
	strb r0, [r2, #2]
	str r1, [r4, #24]
	str r1, [r4, #20]
	str r1, [r4, #16]
	ldr r0, [r4, #48]
	mov r1, #128
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	add r0, r2, #0
	b _08000A0C
	.align 2, 0
_08000A00:
	.4byte sub_08000704
_08000A04:
	add r0, r4, #0
	bl sub_08024E68
	mov r0, #0
_08000A0C:
	pop {r4}
	pop {r1}
	bx r1
