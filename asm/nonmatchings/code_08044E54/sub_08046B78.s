	thumb_func_start sub_08046B78
sub_08046B78:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldrh r0, [r5, #42]
	add r0, #1
	strh r0, [r5, #42]
	ldr r0, [r4, #52]
	bl sub_08034D0C
	add r6, r0, #0
	cmp r6, #1
	ble _08046BB4
	ldr r0, [r4, #76]
	cmp r0, #0
	bne _08046BB4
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
	beq _08046BB4
	mov r0, #1
	str r0, [r4, #76]
_08046BB4:
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _08046BF2
	ldr r0, [r4, #52]
	bl sub_08034D14
	sub r0, #2
	cmp r6, r0
	bne _08046BF2
	mov r0, #52
	bl m4aSongNumStart
	mov r0, #1
	str r0, [r4, #72]
	add r0, r4, #0
	mov r1, sp
	bl sub_0804DC98
	add r3, sp, #12
	add r0, r4, #0
	mov r1, sp
	mov r2, #8
	bl sub_08051210
	ldr r0, [sp, #12]
	sub r0, #6
	cmp r0, #9
	bhi _08046BF2
	mov r0, sp
	bl sub_08038450
_08046BF2:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08046C06
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #0
	strb r0, [r4, #3]
	b _08046C2C
_08046C06:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #14
	bgt _08046C2C
	add r0, r4, #0
	bl sub_0804614C
	cmp r0, #0
	beq _08046C2C
	ldr r0, [r5, #4]
	str r0, [r4, #80]
	ldr r0, _08046C34
	str r0, [r5, #4]
	add r0, r4, #0
	mov r1, #0
	bl sub_0804695C
	ldr r0, [r4, #80]
	str r0, [r5, #4]
_08046C2C:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08046C34:
	.4byte gUnk_08251D78
