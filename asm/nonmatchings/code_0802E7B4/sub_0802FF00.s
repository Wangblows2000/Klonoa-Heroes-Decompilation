	thumb_func_start sub_0802FF00
sub_0802FF00:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #16
	add r6, r0, #0
	add r5, r1, #0
	add r7, r2, #0
	mov r8, r3
	cmp r3, #0
	bne _0802FF20
	add r4, r5, #0
	add r4, #8
	add r1, r4, #0
	bl sub_0802FDA8
	b _0802FF2C
_0802FF20:
	add r4, r5, #0
	add r4, #8
	add r0, r6, #0
	add r1, r4, #0
	bl sub_0802FDD4
_0802FF2C:
	add r0, r6, #0
	add r0, #196
	ldr r1, [r0, #0]
	add r6, r0, #0
	cmp r1, #0
	bne _0802FF40
	add r0, r5, #0
	bl sub_0802D340
	b _0802FFAA
_0802FF40:
	ldr r0, [r5, #0]
	ldr r1, [r5, #8]
	add r0, r0, r1
	str r0, [r5, #24]
	ldr r0, [r5, #4]
	ldr r1, [r5, #12]
	add r0, r0, r1
	str r0, [r5, #28]
	cmp r7, #0
	beq _0802FF70
	add r0, r5, #0
	add r0, #24
	bl sub_0802FE88
	cmp r0, #0
	beq _0802FF70
	ldr r0, [r5, #24]
	ldr r1, [r5, #0]
	sub r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #28]
	ldr r1, [r5, #4]
	sub r0, r0, r1
	str r0, [r5, #12]
_0802FF70:
	ldr r0, [r5, #8]
	ldr r1, [r5, #12]
	str r0, [sp, #8]
	str r1, [sp, #12]
	ldr r1, [r6, #0]
	add r0, r5, #0
	bl sub_0802FE0C
	add r0, r5, #0
	add r0, #40
	ldr r3, [r6, #0]
	ldr r1, _0802FFB8
	ldr r2, [r1, #0]
	ldrb r1, [r2, #2]
	str r1, [sp, #0]
	ldrb r1, [r2, #3]
	str r1, [sp, #4]
	add r1, r5, #0
	add r2, r4, #0
	bl sub_0802FE3C
	mov r0, r8
	cmp r0, #0
	beq _0802FFAA
	ldr r2, [r6, #0]
	add r0, sp, #8
	add r1, r5, #0
	bl sub_0802FEC0
_0802FFAA:
	add sp, #16
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802FFB8:
	.4byte gUnk_03000044
