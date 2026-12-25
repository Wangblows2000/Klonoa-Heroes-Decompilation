	thumb_func_start sub_08054E34
sub_08054E34:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r7, r1, #0
	ldr r2, _08054E6C
	ldrb r0, [r2, #0]
	cmp r0, #0
	beq _08054E98
	add r3, r2, #0
	add r6, r3, #0
	mov r5, #0
	mov r12, r3
_08054E4A:
	mov r2, #0
	add r0, r5, r6
_08054E4E:
	ldrb r1, [r0, #0]
	cmp r1, r4
	bne _08054E56
	mov r2, #1
_08054E56:
	add r0, #1
	cmp r2, #1
	beq _08054E70
	cmp r1, #0
	bne _08054E4E
	add r3, #8
	add r5, #8
	ldrb r0, [r3, #0]
	cmp r0, #0
	bne _08054E4A
	b _08054E98
_08054E6C:
	.4byte gUnk_08250EC8
_08054E70:
	ldrb r1, [r3, #0]
	cmp r1, #0
	beq _08054EA6
	ldr r4, _08054E90
	ldr r3, _08054E94
	mov r0, r12
	add r2, r5, r0
_08054E7E:
	add r1, r1, r4
	ldrb r0, [r3, #0]
	strb r0, [r1, #0]
	add r2, #1
	ldrb r1, [r2, #0]
	cmp r1, #0
	bne _08054E7E
	b _08054EA6
	.align 2, 0
_08054E90:
	.4byte gUnk_030019D0
_08054E94:
	.4byte gUnk_03001A84
_08054E98:
	cmp r7, #0
	bne _08054EA6
	ldr r0, _08054EAC
	add r0, r4, r0
	ldr r1, _08054EB0
	ldrb r1, [r1, #0]
	strb r1, [r0, #0]
_08054EA6:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08054EAC:
	.4byte gUnk_030019D0
_08054EB0:
	.4byte gUnk_03001A84
