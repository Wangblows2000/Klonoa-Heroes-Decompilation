	thumb_func_start sub_0802E9BC
sub_0802E9BC:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r0, [r4, #40]
	cmp r0, #0
	bne _0802E9D4
	ldr r0, [r4, #24]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _0802E9D8
_0802E9D4:
	mov r0, #0
	b _0802EADE
_0802E9D8:
	mov r6, #0
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0802E9F8
	ldr r0, [r4, #28]
	cmp r0, #2
	blt _0802E9F8
	cmp r0, #3
	ble _0802E9F0
	cmp r0, #4
	beq _0802E9F4
	b _0802E9F8
_0802E9F0:
	mov r5, #1
	b _0802E9FA
_0802E9F4:
	mov r5, #2
	b _0802E9FA
_0802E9F8:
	mov r5, #0
_0802E9FA:
	ldr r0, [r4, #56]
	cmp r0, #0
	beq _0802EA06
	add r0, r4, #0
	bl sub_0802E5E4
_0802EA06:
	add r0, r4, #0
	add r0, #68
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _0802EA16
	add r0, r4, #0
	bl sub_0802E730
_0802EA16:
	ldr r1, [r4, #24]
	mov r0, #128
	lsl r0, r0, #13
	and r0, r1
	cmp r0, #0
	beq _0802EA60
	ldr r0, _0802EA54
	and r1, r0
	str r1, [r4, #24]
	ldr r2, [r4, #80]
	cmp r2, #0
	beq _0802EA60
	add r0, r4, #0
	add r0, #86
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsl r0, r0, #5
	add r2, r2, r0
	add r0, r4, #0
	add r0, #89
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802EA58
	mov r0, #14
	mov r1, #1
	bl sub_08054FA8
	b _0802EA60
	.align 2, 0
_0802EA54:
	.4byte 0xFFEFFFFF
_0802EA58:
	mov r0, #9
	mov r1, #1
	bl sub_08054FA8
_0802EA60:
	cmp r5, #0
	beq _0802EA88
	ldr r0, [r4, #24]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0802EA7A
	mov r0, #52
	ldrsh r3, [r4, r0]
	mov r1, #54
	ldrsh r2, [r4, r1]
	b _0802EA7E
_0802EA7A:
	mov r3, #104
	mov r2, #8
_0802EA7E:
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0802E7B4
	add r6, r0, #0
_0802EA88:
	ldr r0, [r4, #28]
	cmp r0, #4
	bne _0802EADC
	ldr r1, [r4, #24]
	mov r0, #128
	lsl r0, r0, #12
	and r1, r0
	cmp r1, #0
	bne _0802EADC
	ldr r0, [r4, #32]
	asr r3, r0, #2
	mov r0, #15
	and r3, r0
	cmp r3, #7
	ble _0802EAAA
	mov r0, #16
	sub r3, r0, r3
_0802EAAA:
	asr r3, r3, #1
	add r3, #140
	add r0, r4, #0
	add r0, #89
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802EACE
	mov r0, #176
	lsl r0, r0, #2
	str r1, [sp, #0]
	str r1, [sp, #4]
	mov r1, #12
	mov r2, #222
	bl sub_08052A88
	b _0802EADC
_0802EACE:
	str r1, [sp, #0]
	str r1, [sp, #4]
	mov r0, #192
	mov r1, #10
	mov r2, #222
	bl sub_08052A88
_0802EADC:
	add r0, r6, #0
_0802EADE:
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
