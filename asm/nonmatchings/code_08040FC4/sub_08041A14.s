	thumb_func_start sub_08041A14
sub_08041A14:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r7, r0, #0
	ldr r0, _08041A4C
	ldr r1, _08041A50
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _08041A30
	b _08041B22
_08041A30:
	mov r0, #31
	bl sub_080343D0
	add r4, r0, #0
	ldr r0, [r7, #76]
	mov r1, #128
	lsl r1, r1, #17
	and r0, r1
	cmp r0, #0
	beq _08041A54
	add r1, r7, #0
	add r1, #45
	mov r0, #7
	b _08041A5A
_08041A4C:
	.4byte gUnk_03003670
_08041A50:
	.4byte 0x123
_08041A54:
	add r1, r7, #0
	add r1, #45
	mov r0, #8
_08041A5A:
	strb r0, [r1, #0]
	mov r8, r1
	ldr r2, [r7, #76]
	mov r0, #128
	lsl r0, r0, #18
	and r2, r0
	cmp r2, #0
	beq _08041A84
	mov r0, r8
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r4, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E9AC
	b _08041A9A
_08041A84:
	mov r0, r8
	mov r1, #0
	ldrsb r1, [r0, r1]
	str r2, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r4, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E9AC
_08041A9A:
	mov r1, #248
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, [r7, #72]
	ldr r1, _08041AF0
	add r5, r0, #0
	and r5, r1
	asr r6, r0, #16
	and r6, r1
	ldr r0, [r7, #76]
	mov r1, #128
	lsl r1, r1, #17
	and r0, r1
	cmp r0, #0
	beq _08041AF4
	mov r0, #33
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #254
	lsl r1, r1, #7
	mov r2, #1
	bl sub_0804E594
	mov r1, #252
	lsl r1, r1, #1
	mov r0, r8
	mov r2, #0
	ldrsb r2, [r0, r2]
	ldr r0, [r7, #80]
	add r0, r5, r0
	sub r0, #2
	str r0, [sp, #0]
	str r6, [sp, #4]
	add r0, r4, #0
	mov r3, #7
	bl sub_0804E760
	b _08041B1C
	.align 2, 0
_08041AF0:
	.4byte 0xFFFF
_08041AF4:
	mov r0, #32
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #253
	lsl r1, r1, #7
	mov r2, #1
	bl sub_0804E594
	mov r1, #250
	lsl r1, r1, #1
	mov r0, r8
	mov r2, #0
	ldrsb r2, [r0, r2]
	str r5, [sp, #0]
	str r6, [sp, #4]
	add r0, r4, #0
	mov r3, #7
	bl sub_0804E760
_08041B1C:
	ldrb r0, [r7, #2]
	add r0, #1
	strb r0, [r7, #2]
_08041B22:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
