	thumb_func_start sub_080471BC
sub_080471BC:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	mov r1, #3
	and r0, r1
	cmp r0, #0
	bne _08047236
	add r2, r4, #0
	add r2, #47
	ldrb r1, [r2, #0]
	mov r0, #1
	and r0, r1
	add r5, r2, #0
	cmp r0, #0
	bne _08047208
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #192
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _08047208
	ldr r0, [r0, #48]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _08047208
	mov r0, #56
	bl m4aSongNumStart
_08047208:
	ldrb r0, [r5, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r5, #0]
	ldr r0, [r4, #72]
	sub r0, #1
	str r0, [r4, #72]
	cmp r0, #0
	bne _08047236
	add r0, r4, #0
	bl sub_08046984
	cmp r0, #0
	beq _08047230
	lsl r0, r0, #16
	lsr r0, r0, #16
	bl sub_080402F4
	strb r0, [r5, #0]
_08047230:
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08047236:
	pop {r4, r5}
	pop {r0}
	bx r0
