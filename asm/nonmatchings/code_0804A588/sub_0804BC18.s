	thumb_func_start sub_0804BC18
sub_0804BC18:
	push {r4, r5, lr}
	add r4, r0, #0
	mov r5, #0
	ldr r2, _0804BC34
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0804BC38
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _0804BCA8
	str r5, [r4, #72]
	b _0804BC4C
_0804BC34:
	.4byte gUnk_03005F60
_0804BC38:
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0804BC56
	ldr r0, [r4, #72]
	cmp r0, #1
	beq _0804BCA8
	mov r0, #1
	str r0, [r4, #72]
_0804BC4C:
	mov r0, #120
	bl m4aSongNumStart
	mov r5, #1
	b _0804BCA8
_0804BC56:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0804BC70
	ldr r0, _0804BC6C
	bl m4aSongNumStart
	strb r5, [r4, #3]
	b _0804BCE2
	.align 2, 0
_0804BC6C:
	.4byte 0x26F
_0804BC70:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0804BCA8
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _0804BC90
	ldr r0, _0804BC8C
	add r0, #250
	mov r1, #1
	strb r1, [r0, #0]
	b _0804BC96
	.align 2, 0
_0804BC8C:
	.4byte gUnk_03003670
_0804BC90:
	ldr r0, _0804BCA4
	add r0, #250
	strb r5, [r0, #0]
_0804BC96:
	mov r0, #121
	bl m4aSongNumStart
	mov r0, #0
	strb r0, [r4, #3]
	b _0804BCE2
	.align 2, 0
_0804BCA4:
	.4byte gUnk_03003670
_0804BCA8:
	cmp r5, #1
	bne _0804BCE2
	mov r0, #12
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _0804BCC0
	add r0, r1, #0
	mov r1, #12
	b _0804BCC4
_0804BCC0:
	add r0, r1, #0
	mov r1, #13
_0804BCC4:
	bl sub_08034400
	add r5, r0, #0
	add r0, r5, #0
	bl sub_0804E56C
	add r4, r0, #0
	add r0, r5, #0
	bl sub_0804E57C
	mov r2, #205
	lsl r2, r2, #7
	add r1, r4, #0
	bl sub_08052E50
_0804BCE2:
	pop {r4, r5}
	pop {r0}
	bx r0
