	thumb_func_start sub_08018AEC
sub_08018AEC:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r5, r0, #0
	ldr r0, _08018B0C
	add r2, r5, r0
	mov r6, #0
	ldrsb r6, [r2, r6]
	ldr r3, _08018B10
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08018B14
	ldrb r0, [r2, #0]
	sub r0, #1
	b _08018B22
_08018B0C:
	.4byte 0x45D
_08018B10:
	.4byte gUnk_03005F60
_08018B14:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08018B24
	ldrb r0, [r2, #0]
	add r0, #1
_08018B22:
	strb r0, [r2, #0]
_08018B24:
	ldr r1, _08018B90
	add r4, r5, r1
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bgt _08018B34
	mov r0, #1
	strb r0, [r4, #0]
_08018B34:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #2
	ble _08018B40
	mov r0, #2
	strb r0, [r4, #0]
_08018B40:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r6, r0
	beq _08018B4E
	mov r0, #120
	bl m4aSongNumStart
_08018B4E:
	ldr r2, _08018B94
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08018BC4
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #1
	bne _08018B9C
	ldr r0, _08018B98
	add r1, r5, r0
	mov r2, #0
	mov r0, #1
	strb r0, [r1, #0]
	strb r2, [r5, #9]
	mov r0, #18
	strb r0, [r5, #8]
	mov r1, #143
	lsl r1, r1, #3
	add r4, r5, r1
	add r0, r4, #0
	mov r1, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	mov r0, #121
	bl m4aSongNumStart
	b _08018BF0
	.align 2, 0
_08018B90:
	.4byte 0x45D
_08018B94:
	.4byte gUnk_03005F60
_08018B98:
	.4byte 0x463
_08018B9C:
	mov r0, #143
	lsl r0, r0, #3
	add r4, r5, r0
	add r0, r4, #0
	mov r1, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	mov r0, #255
	strb r0, [r5, #11]
	mov r0, #11
	strb r0, [r5, #8]
	ldr r0, _08018BC0
	bl m4aSongNumStart
	b _08018BF0
_08018BC0:
	.4byte 0x26F
_08018BC4:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08018BF0
	mov r1, #143
	lsl r1, r1, #3
	add r4, r5, r1
	add r0, r4, #0
	mov r1, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	mov r0, #255
	strb r0, [r5, #11]
	mov r0, #11
	strb r0, [r5, #8]
	ldr r0, _08018C24
	bl m4aSongNumStart
_08018BF0:
	ldr r0, [r5, #4]
	mov r1, #11
	bl sub_08006538
	mov r3, #128
	lsl r3, r3, #2
	mov r1, #9
	str r1, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r1, #32
	mov r2, #120
	bl sub_0802569C
	ldr r1, _08018C28
	add r0, r5, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	bl sub_08015194
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08018C24:
	.4byte 0x26F
_08018C28:
	.4byte 0x45D
