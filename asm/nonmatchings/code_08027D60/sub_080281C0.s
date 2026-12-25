	thumb_func_start sub_080281C0
sub_080281C0:
	push {r4, r5, r6, r7, lr}
	ldr r1, _0802822C
	ldr r0, [r1, #0]
	ldr r2, [r0, #36]
	mov r3, #0
	mov r4, #20
	ldrsh r0, [r0, r4]
	mov r12, r1
	cmp r3, r0
	bge _08028226
	ldr r7, _08028230
_080281D6:
	ldr r0, [r2, #0]
	sub r0, #40
	add r6, r3, #1
	add r5, r2, #0
	add r5, #16
	cmp r0, #79
	bhi _08028216
	ldr r1, [r1, #0]
	ldrb r0, [r2, #14]
	lsl r0, r0, #5
	ldr r1, [r1, #48]
	add r1, r1, r0
	ldrh r0, [r1, #0]
	lsr r2, r7, #16
	cmp r0, r2
	beq _08028216
	strh r2, [r1, #0]
	ldr r0, _08028234
	add r4, r0, #0
	add r0, #33
	add r3, r0, #0
	add r1, #2
	mov r2, #14
_08028204:
	ldrh r0, [r1, #0]
	lsr r0, r0, #1
	and r0, r4
	add r0, r0, r3
	strh r0, [r1, #0]
	add r1, #2
	sub r2, #1
	cmp r2, #0
	bge _08028204
_08028216:
	add r3, r6, #0
	add r2, r5, #0
	mov r1, r12
	ldr r0, [r1, #0]
	mov r4, #20
	ldrsh r0, [r0, r4]
	cmp r3, r0
	blt _080281D6
_08028226:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802822C:
	.4byte gUnk_03000000
_08028230:
	.4byte 0xFFFF0000
_08028234:
	.4byte 0x3DEF
