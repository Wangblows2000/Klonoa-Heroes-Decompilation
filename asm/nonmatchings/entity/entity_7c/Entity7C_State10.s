	thumb_func_start Entity7C_State10
Entity7C_State10:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r7, r0, #0
	bl sub_08025044
	cmp r0, #0
	beq _080022AA
	add r1, r7, #4
	add r0, r7, #0
	mov r2, #173
	bl sub_0804E360
	b _080022B4
_080022AA:
	add r1, r7, #4
	ldrb r2, [r7, #1]
	add r0, r7, #0
	bl sub_0804E360
_080022B4:
	ldr r0, _080022F4
	mov r5, #0
	add r0, #32
	mov r8, r0
	mov r6, #7
_080022BE:
	mov r0, r8
	ldr r4, [r0, #0]
	cmp r4, #0
	beq _08002308
	ldrb r0, [r4, #1]
	cmp r0, #127
	beq _080022F8
	add r0, r4, #4
	mov r1, #128
	lsl r1, r1, #1
	bl sub_08007B04
	ldr r0, [r4, #56]
	cmp r0, #0
	beq _080022E0
	bl sub_080526B4
_080022E0:
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _080022EA
	bl sub_080344B0
_080022EA:
	add r0, r4, #0
	bl sub_08052FE0
	b _08002308
	.align 2, 0
_080022F4:
	.4byte gUnk_020316C0
_080022F8:
	str r5, [r4, #68]
	ldr r0, [r4, #52]
	bl sub_080346B0
	ldr r0, [r4, #56]
	strh r5, [r0, #0]
	ldr r0, [r4, #56]
	strh r5, [r0, #44]
_08002308:
	mov r0, r8
	add r0, #4
	mov r8, r0
	sub r0, #4
	stmia r0!, {r5}
	sub r6, #1
	cmp r6, #0
	bge _080022BE
	ldr r0, _08002394
	add r5, r0, #0
	add r5, #64
	mov r6, #1
_08002320:
	ldr r4, [r5, #0]
	cmp r4, #0
	beq _0800234A
	add r0, r4, #4
	mov r1, #128
	lsl r1, r1, #1
	bl sub_08007B04
	ldr r0, [r4, #56]
	cmp r0, #0
	beq _0800233A
	bl sub_080526B4
_0800233A:
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _08002344
	bl sub_080344B0
_08002344:
	add r0, r4, #0
	bl sub_08052FE0
_0800234A:
	mov r4, #0
	stmia r5!, {r4}
	sub r6, #1
	cmp r6, #0
	bge _08002320
	ldr r0, [r7, #56]
	cmp r0, #0
	beq _0800235E
	bl sub_080526B4
_0800235E:
	ldr r0, [r7, #52]
	cmp r0, #0
	beq _08002368
	bl sub_080344B0
_08002368:
	ldrb r0, [r7, #0]
	cmp r0, #3
	bne _08002374
	add r0, r7, #0
	bl sub_08052FE0
_08002374:
	str r4, [sp, #0]
	ldr r1, _08002398
	mov r0, sp
	str r0, [r1, #0]
	ldr r0, _08002394
	str r0, [r1, #4]
	ldr r0, _0800239C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08002394:
	.4byte gUnk_020316C0
_08002398:
	.4byte 0x40000D4
_0800239C:
	.4byte 0x850000C2
