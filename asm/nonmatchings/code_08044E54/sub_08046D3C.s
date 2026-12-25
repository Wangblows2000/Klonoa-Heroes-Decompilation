	thumb_func_start sub_08046D3C
sub_08046D3C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034D0C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_08046984
	cmp r5, #1
	ble _08046D74
	ldr r0, [r4, #76]
	cmp r0, #0
	bne _08046D74
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _08046D74
	mov r0, #1
	str r0, [r4, #76]
_08046D74:
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _08046D90
	ldr r0, [r4, #52]
	bl sub_08034D14
	sub r0, #2
	cmp r5, r0
	bne _08046D90
	mov r0, #52
	bl m4aSongNumStart
	mov r0, #1
	str r0, [r4, #72]
_08046D90:
	ldr r0, [r4, #8]
	cmp r0, #0
	blt _08046D9C
	ldr r0, [r4, #20]
	cmp r0, #0
	bne _08046DA6
_08046D9C:
	mov r0, #0
	str r0, [r4, #8]
	add r0, r4, #0
	bl sub_0803ECE8
_08046DA6:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08046DCA
	mov r0, #0
	str r0, [r4, #8]
	add r0, r4, #0
	bl sub_0803ECE8
	ldr r0, [r4, #52]
	bl sub_080345E4
	mov r0, #2
	str r0, [r4, #68]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08046DCA:
	pop {r4, r5}
	pop {r0}
	bx r0
