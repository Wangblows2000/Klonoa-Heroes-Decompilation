	thumb_func_start sub_08046C64
sub_08046C64:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	ldr r7, [r5, #56]
	add r6, r5, #0
	add r6, #47
	mov r4, #0
	ldrsb r4, [r6, r4]
	ldr r0, [r5, #68]
	strb r0, [r6, #0]
	add r0, r5, #0
	bl sub_08046984
	mov r0, #0
	ldrsb r0, [r6, r0]
	str r0, [r5, #68]
	strb r4, [r6, #0]
	ldr r0, [r5, #52]
	bl sub_08034850
	cmp r0, #0
	beq _08046CA2
	mov r0, #0
	str r0, [r5, #76]
	ldrb r0, [r6, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r6, #0]
	ldr r0, [r5, #72]
	add r0, #1
	str r0, [r5, #72]
_08046CA2:
	ldr r0, [r5, #76]
	cmp r0, #0
	bne _08046CD0
	ldr r0, [r7, #4]
	str r0, [r5, #80]
	ldr r0, _08046D14
	str r0, [r7, #4]
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _08046CCC
	mov r0, #1
	str r0, [r5, #76]
_08046CCC:
	ldr r0, [r5, #80]
	str r0, [r7, #4]
_08046CD0:
	ldr r0, [r5, #72]
	cmp r0, #8
	bne _08046D0C
	ldr r0, [r5, #68]
	add r1, r5, #0
	add r1, #47
	mov r4, #0
	strb r0, [r1, #0]
	add r0, r5, #0
	mov r1, #13
	mov r2, #2
	bl sub_0803E768
	ldr r0, [r5, #52]
	bl sub_080345E4
	str r4, [r5, #72]
	str r4, [r5, #76]
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r5, #20]
	mov r0, #32
	neg r0, r0
	str r0, [r5, #32]
	ldr r0, _08046D18
	bl sub_08065D44
_08046D0C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08046D14:
	.4byte gUnk_08251D78
_08046D18:
	.4byte 0x229
