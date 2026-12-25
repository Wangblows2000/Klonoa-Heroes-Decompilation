	thumb_func_start sub_0803709C
sub_0803709C:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldr r6, [r5, #4]
	ldr r0, _08037104
	str r0, [r5, #4]
	mov r7, #0
	ldr r0, [r4, #68]
	mov r1, #15
	and r0, r1
	cmp r0, #0
	bne _080370DA
	add r0, r4, #0
	mov r1, #7
	mov r2, #0
	bl sub_0803E768
	add r1, r4, #4
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	sub r0, #2
	mov r3, #0
	ldrsb r3, [r0, r3]
	add r0, r4, #0
	bl sub_0804AA40
	mov r0, #76
	bl sub_08065D44
_080370DA:
	str r6, [r5, #4]
	ldr r0, [r4, #76]
	add r0, #1
	str r0, [r4, #76]
	cmp r0, #63
	ble _080370EA
	str r7, [r4, #72]
	str r7, [r4, #76]
_080370EA:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bne _080370FE
	mov r0, #10
	str r0, [r4, #68]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_080370FE:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08037104:
	.4byte gUnk_08251550
