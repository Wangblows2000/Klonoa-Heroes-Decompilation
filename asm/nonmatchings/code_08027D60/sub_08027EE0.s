	thumb_func_start sub_08027EE0
sub_08027EE0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	add r5, r1, #0
	add r6, r2, #0
	ldr r0, [sp, #32]
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r10, r0
	mov r0, r8
	cmp r0, #0
	bne _08027F60
	ldr r0, _08027F58
	ldr r0, [r0, #0]
	ldr r4, [r0, #36]
	mov r1, #4
	ldrsh r0, [r4, r1]
	add r5, r5, r0
	mov r2, #6
	ldrsh r0, [r4, r2]
	add r6, r6, r0
	add r0, r5, #0
	sub r0, #19
	cmp r0, #194
	bls _08027F1A
	b _080280C8
_08027F1A:
	cmp r6, #24
	bgt _08027F20
	b _080280C8
_08027F20:
	cmp r6, #155
	ble _08027F26
	b _080280C8
_08027F26:
	mov r0, #255
	and r6, r0
	ldrh r0, [r4, #8]
	orr r6, r0
	ldr r1, _08027F5C
	add r0, r1, #0
	and r5, r0
	ldrh r0, [r4, #10]
	orr r5, r0
	mov r2, #248
	lsl r2, r2, #6
	add r0, r2, #0
	orr r5, r0
	ldrh r0, [r4, #12]
	mov r4, #240
	lsl r4, r4, #8
	add r2, r4, #0
	orr r2, r0
	add r0, r6, #0
	add r1, r5, #0
	mov r3, #0
	bl sub_08052978
	b _080280C8
	.align 2, 0
_08027F58:
	.4byte gUnk_03000000
_08027F5C:
	.4byte 0x1FF
_08027F60:
	mov r3, #1
	ldr r0, _08028074
	ldr r2, [r0, #0]
	mov r4, #20
	ldrsh r1, [r2, r4]
	mov r9, r0
	cmp r3, r1
	blt _08027F72
	b _080280C8
_08027F72:
	ldr r0, [r2, #36]
	ldr r0, [r0, #16]
	cmp r8, r0
	beq _08027F92
	add r4, r2, #0
	add r2, r1, #0
_08027F7E:
	add r3, #1
	cmp r3, r2
	blt _08027F86
	b _080280C8
_08027F86:
	ldr r0, [r4, #36]
	lsl r1, r3, #4
	add r1, r1, r0
	ldr r0, [r1, #0]
	cmp r8, r0
	bne _08027F7E
_08027F92:
	mov r0, r9
	ldr r2, [r0, #0]
	mov r1, #20
	ldrsh r0, [r2, r1]
	cmp r3, r0
	blt _08027FA0
	b _080280C8
_08027FA0:
	lsl r0, r3, #4
	ldr r1, [r2, #36]
	add r4, r1, r0
	ldrb r0, [r4, #15]
	cmp r0, #0
	bne _0802801E
	mov r7, #0
	mov r1, #16
	ldrsh r0, [r2, r1]
	mov r12, r0
	cmp r7, r12
	bge _08027FD2
	ldrb r0, [r2, #0]
	ldrb r1, [r4, #14]
	cmp r0, r1
	beq _08027FD2
	add r3, r2, #0
	mov r2, r12
_08027FC4:
	add r7, #1
	cmp r7, r2
	bge _08027FD2
	add r0, r3, r7
	ldrb r0, [r0, #0]
	cmp r0, r1
	bne _08027FC4
_08027FD2:
	add r0, r7, #2
	strb r0, [r4, #15]
	mov r2, r9
	ldr r1, [r2, #0]
	mov r2, #16
	ldrsh r0, [r1, r2]
	cmp r7, r0
	bne _0802801E
	ldrb r0, [r4, #14]
	lsl r0, r0, #5
	ldr r3, [r1, #48]
	add r3, r3, r0
	ldrb r0, [r4, #15]
	mov r1, #1
	mov r2, #1
	bl sub_08054FD4
	mov r1, r9
	ldr r0, [r1, #0]
	add r0, r0, r7
	ldrb r1, [r4, #14]
	strb r1, [r0, #0]
	mov r2, r9
	ldr r1, [r2, #0]
	ldrh r0, [r1, #16]
	add r0, #1
	strh r0, [r1, #16]
	ldrb r0, [r4, #15]
	cmp r0, #7
	bne _0802801E
	add r0, r7, #1
	add r0, r1, r0
	mov r1, #255
	strb r1, [r0, #0]
	ldr r1, [r2, #0]
	ldrh r0, [r1, #16]
	add r0, #1
	strh r0, [r1, #16]
_0802801E:
	mov r0, r8
	cmp r0, #25
	beq _0802802C
	add r3, r6, #0
	sub r3, #8
	cmp r3, #0
	bge _0802802E
_0802802C:
	mov r3, #0
_0802802E:
	mov r1, #4
	ldrsh r0, [r4, r1]
	add r5, r5, r0
	mov r2, #6
	ldrsh r0, [r4, r2]
	add r6, r6, r0
	mov r0, r8
	cmp r0, #127
	bne _08028080
	mov r0, #255
	and r6, r0
	ldrh r0, [r4, #8]
	orr r6, r0
	ldr r1, _08028078
	add r0, r1, #0
	and r5, r0
	ldrh r0, [r4, #10]
	orr r5, r0
	mov r2, #248
	lsl r2, r2, #6
	add r0, r2, #0
	orr r5, r0
	ldrh r0, [r4, #12]
	ldr r2, _0802807C
	and r2, r0
	ldrb r0, [r4, #15]
	lsl r0, r0, #12
	orr r2, r0
	lsl r2, r2, #16
	lsr r2, r2, #16
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08052C38
	b _080280C8
_08028074:
	.4byte gUnk_03000000
_08028078:
	.4byte 0x1FF
_0802807C:
	.4byte 0x3FF
_08028080:
	add r0, r5, #0
	add r0, #40
	cmp r0, #255
	bhi _080280C8
	mov r0, #32
	neg r0, r0
	cmp r6, r0
	ble _080280C8
	cmp r6, #155
	bgt _080280C8
	mov r0, #255
	and r6, r0
	ldrh r0, [r4, #8]
	orr r6, r0
	ldr r1, _080280D8
	add r0, r1, #0
	and r5, r0
	ldrh r0, [r4, #10]
	orr r5, r0
	mov r2, r10
	lsl r1, r2, #16
	asr r1, r1, #7
	mov r2, #248
	lsl r2, r2, #6
	add r0, r2, #0
	and r1, r0
	orr r1, r5
	ldrb r2, [r4, #15]
	lsl r2, r2, #12
	ldrh r0, [r4, #12]
	orr r2, r0
	lsl r2, r2, #16
	lsr r2, r2, #16
	add r0, r6, #0
	bl sub_08052978
_080280C8:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080280D8:
	.4byte 0x1FF
