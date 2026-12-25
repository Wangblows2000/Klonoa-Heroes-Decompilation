	thumb_func_start sub_08046E0C
sub_08046E0C:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldrh r0, [r5, #42]
	add r0, #1
	strh r0, [r5, #42]
	ldr r0, [r4, #52]
	bl sub_08034D0C
	ldr r0, [r4, #68]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _08046E3C
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
_08046E3C:
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	add r0, r4, #0
	bl sub_08046984
	add r6, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08046E5E
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #0
	strb r0, [r4, #3]
	b _08046E86
_08046E5E:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #14
	bgt _08046E86
	add r0, r4, #0
	bl sub_0804614C
	cmp r0, #0
	beq _08046E86
	ldr r0, [r5, #4]
	str r0, [r4, #80]
	ldr r0, _08046E8C
	str r0, [r5, #4]
	lsl r1, r6, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	ldr r0, [r4, #80]
	str r0, [r5, #4]
_08046E86:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08046E8C:
	.4byte gUnk_08251D30
