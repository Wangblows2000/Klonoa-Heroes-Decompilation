	thumb_func_start sub_08047254
sub_08047254:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #76]
	cmp r5, #0
	bne _08047292
	ldr r0, _08047288
	bl sub_08064B94
	str r5, [r4, #8]
	add r0, r4, #0
	bl sub_0803ECE8
	add r0, r4, #0
	bl sub_08046984
	add r1, r0, #0
	cmp r1, #0
	beq _0804728C
	mov r0, #3
	strb r0, [r4, #2]
	strb r5, [r4, #3]
	b _08047292
	.align 2, 0
_08047288:
	.4byte 0x22B
_0804728C:
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_08047292:
	pop {r4, r5}
	pop {r0}
	bx r0
