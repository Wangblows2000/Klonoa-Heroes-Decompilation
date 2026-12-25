	thumb_func_start sub_0802F6BC
sub_0802F6BC:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r3, r1, #0
	ldr r1, _0802F6E8
	add r0, #180
	ldr r4, [r0, #0]
	str r4, [r1, #0]
	cmp r5, r3
	beq _0802F6EC
	add r6, r3, #0
	add r6, #232
	ldr r2, [r6, #0]
	cmp r2, #3
	bgt _0802F6F4
	lsl r0, r2, #2
	add r1, r3, #0
	add r1, #236
	add r1, r1, r0
	str r4, [r1, #0]
	add r0, r2, #1
	str r0, [r6, #0]
	b _0802F6F4
_0802F6E8:
	.4byte gUnk_03000048
_0802F6EC:
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08031D20
_0802F6F4:
	add r1, r5, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #12
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
