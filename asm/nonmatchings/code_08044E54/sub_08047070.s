	thumb_func_start sub_08047070
sub_08047070:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r6, [r4, #56]
	ldrh r0, [r6, #42]
	add r0, #1
	strh r0, [r6, #42]
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	mov r1, #12
	bl __modsi3
	cmp r0, #0
	bne _080470B6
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
	beq _080470B6
	ldr r0, [r0, #48]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _080470B6
	mov r0, #56
	bl m4aSongNumStart
_080470B6:
	add r0, r4, #0
	bl sub_08046984
	add r5, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _080470F6
	cmp r5, #0
	beq _080470E4
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #21
	bl sub_08034568
	b _080470F6
_080470E4:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #20
	bl sub_08034568
_080470F6:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08047128
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _08047112
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	b _08047166
_08047112:
	cmp r5, #0
	beq _08047120
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _08047166
_08047120:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
	b _08047166
_08047128:
	mov r1, #42
	ldrsh r0, [r6, r1]
	cmp r0, #14
	bgt _08047158
	add r0, r4, #0
	bl sub_0804614C
	cmp r0, #0
	beq _08047166
	ldr r0, [r6, #4]
	str r0, [r4, #80]
	ldr r0, _08047154
	str r0, [r6, #4]
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	ldr r0, [r4, #80]
	str r0, [r6, #4]
	b _08047166
	.align 2, 0
_08047154:
	.4byte gUnk_08251E2C
_08047158:
	add r0, r4, #0
	bl sub_080460BC
	cmp r0, #0
	beq _08047166
	mov r0, #1
	str r0, [r4, #80]
_08047166:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
