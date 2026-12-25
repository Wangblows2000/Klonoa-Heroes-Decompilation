	thumb_func_start sub_08033C3C
sub_08033C3C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	bl sub_0802E4F8
	mov r4, #0
	ldr r0, _08033C6C
	mov r8, r0
	ldr r1, [r0, #0]
	cmp r1, #0
	beq _08033C9C
	lsr r6, r1, #16
	lsr r5, r1, #8
	mov r0, #255
	and r5, r0
	add r0, r6, #0
	bl sub_0802E24C
	cmp r0, #0
	bne _08033C70
	mov r1, r8
	str r4, [r1, #0]
	b _08033C94
_08033C6C:
	.4byte gUnk_03000054
_08033C70:
	add r0, r6, #0
	add r1, r5, #0
	bl sub_0802E27C
	cmp r0, #0
	bne _08033C82
	mov r2, r8
	str r4, [r2, #0]
	b _08033C94
_08033C82:
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08034038
	add r4, r0, #0
	cmp r4, #0
	bne _08033C94
	mov r0, r8
	str r4, [r0, #0]
_08033C94:
	ldr r0, _08033CC4
	ldr r0, [r0, #0]
	cmp r0, #0
	bne _08033CB4
_08033C9C:
	mov r6, #1
	mov r5, #1
	ldr r0, _08033CC4
	lsl r1, r5, #16
	lsl r2, r5, #8
	orr r1, r2
	str r1, [r0, #0]
	mov r0, #1
	mov r1, #1
	bl sub_08034038
	add r4, r0, #0
_08033CB4:
	cmp r4, #0
	bne _08033CC8
	mov r2, #196
	lsl r2, r2, #2
	add r1, r7, r2
	mov r0, #2
	strh r0, [r1, #0]
	b _08033D0C
_08033CC4:
	.4byte gUnk_03000054
_08033CC8:
	mov r0, #196
	lsl r0, r0, #2
	add r1, r7, r0
	mov r4, #0
	mov r0, #1
	strh r0, [r1, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_0802E27C
	mov r2, #199
	lsl r2, r2, #2
	add r1, r7, r2
	strh r0, [r1, #0]
	sub r2, #10
	add r1, r7, r2
	strh r0, [r1, #0]
	ldr r1, _08033D18
	add r0, r7, r1
	strh r4, [r0, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_0802E49C
	mov r2, #200
	lsl r2, r2, #2
	add r1, r7, r2
	str r0, [r1, #0]
	add r0, r6, #0
	bl sub_0802CE90
	ldr r1, _08033D1C
	add r0, r7, r1
	strh r5, [r0, #0]
_08033D0C:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033D18:
	.4byte 0x31A
_08033D1C:
	.4byte 0x31E
