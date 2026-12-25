	thumb_func_start sub_08034B2C
sub_08034B2C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	ldrb r0, [r6, #23]
	cmp r0, #0
	bne _08034B40
	strb r1, [r6, #23]
_08034B40:
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r4, r0, r1
	ldrb r0, [r6, #23]
	bl sub_08054F2C
	mov r10, r0
	mov r7, #0
	mov r2, #0
	ldr r5, _08034B68
	mov r3, #255
_08034B56:
	add r1, r2, r5
	ldrb r0, [r1, #0]
	orr r0, r3
	strb r0, [r1, #0]
	add r2, #1
	cmp r2, #7
	ble _08034B56
	mov r2, #0
	b _08034BD8
_08034B68:
	.4byte gUnk_030000C8
_08034B6C:
	ldrb r1, [r4, #8]
	mov r0, #15
	and r0, r1
	add r2, #1
	mov r8, r2
	add r4, #16
	mov r9, r4
	cmp r0, #1
	bne _08034BD4
	mov r5, #1
	lsr r0, r1, #4
	mov r1, #15
	and r0, r1
	ldrb r1, [r6, #22]
	add r4, r0, r1
	mov r2, #0
	ldr r0, _08034B9C
	ldrb r1, [r0, #0]
	add r3, r0, #0
	cmp r1, #255
	beq _08034BB4
	ldrb r0, [r3, #0]
	b _08034BAE
	.align 2, 0
_08034B9C:
	.4byte gUnk_030000C8
_08034BA0:
	add r2, #1
	cmp r2, #7
	bgt _08034BB4
	add r1, r2, r3
	ldrb r0, [r1, #0]
	cmp r0, #255
	beq _08034BB4
_08034BAE:
	cmp r0, r4
	bne _08034BA0
	mov r5, #0
_08034BB4:
	cmp r5, #1
	bne _08034BD4
	ldr r2, [r6, #0]
	ldr r0, [r2, #8]
	add r2, r2, r0
	lsl r0, r4, #5
	add r2, r2, r0
	mov r1, r10
	add r0, r1, r7
	mov r1, #1
	bl sub_08054FA8
	ldr r0, _08034BF4
	add r0, r7, r0
	strb r4, [r0, #0]
	add r7, #1
_08034BD4:
	mov r2, r8
	mov r4, r9
_08034BD8:
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r2, r0
	blt _08034B6C
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08034BF4:
	.4byte gUnk_030000C8
