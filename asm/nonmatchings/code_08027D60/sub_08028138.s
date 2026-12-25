	thumb_func_start sub_08028138
sub_08028138:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	ldr r2, _08028148
	ldr r0, [r2, #0]
	ldr r3, [r0, #36]
	mov r1, #0
	b _080281A0
_08028148:
	.4byte gUnk_03000000
_0802814C:
	ldrb r0, [r3, #15]
	add r7, r1, #1
	mov r1, #16
	add r1, r1, r3
	mov r8, r1
	cmp r0, #0
	beq _08028198
	ldr r0, [r3, #0]
	cmp r0, #39
	ble _08028198
	cmp r0, #119
	bgt _08028198
	ldr r0, [r2, #0]
	ldrb r1, [r3, #14]
	lsl r1, r1, #5
	ldr r2, [r0, #48]
	ldrb r0, [r3, #15]
	lsl r0, r0, #4
	mov r3, #128
	lsl r3, r3, #1
	add r6, r0, r3
	mov r5, #0
	add r4, r2, r1
_0802817A:
	add r0, r6, r5
	ldrh r1, [r4, #0]
	lsr r1, r1, #1
	ldr r3, _080281B4
	add r2, r3, #0
	and r1, r2
	ldr r3, _080281B8
	add r2, r3, #0
	orr r1, r2
	bl sub_08054F94
	add r4, #2
	add r5, #1
	cmp r5, #15
	ble _0802817A
_08028198:
	add r1, r7, #0
	mov r3, r8
	ldr r2, _080281BC
	ldr r0, [r2, #0]
_080281A0:
	mov r4, #20
	ldrsh r0, [r0, r4]
	cmp r1, r0
	blt _0802814C
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080281B4:
	.4byte 0x3DEF
_080281B8:
	.4byte 0x4210
_080281BC:
	.4byte gUnk_03000000
