	thumb_func_start sub_0803E374
sub_0803E374:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r2, [r4, #56]
	ldr r5, [r2, #32]
	ldr r0, _0803E398
	mov r3, #181
	lsl r3, r3, #1
	add r1, r0, r3
	ldrb r1, [r1, #0]
	add r3, r0, #0
	cmp r1, #7
	bls _0803E38E
	b _0803E536
_0803E38E:
	lsl r0, r1, #2
	ldr r1, _0803E39C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803E398:
	.4byte gUnk_03003670
_0803E39C:
	.4byte _0803E3A0
_0803E3A0:
	.4byte _0803E536
	.4byte _0803E3C0
	.4byte _0803E3F8
	.4byte _0803E430
	.4byte _0803E466
	.4byte _0803E49C
	.4byte _0803E4F4
	.4byte _0803E518
_0803E3C0:
	mov r0, #0
	ldrsh r1, [r2, r0]
	mov r3, #2
	ldrsh r0, [r2, r3]
	cmp r1, r0
	bne _0803E3CE
	b _0803E55C
_0803E3CE:
	add r0, r4, #0
	mov r1, #30
	bl sub_0803F76C
	mov r0, #2
	bl sub_08039178
	mov r0, #95
	bl m4aSongNumStart
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _0803E3F2
	b _0803E536
_0803E3F2:
	mov r0, #90
	mov r1, #1
	b _0803E4CE
_0803E3F8:
	mov r0, #0
	ldrsh r1, [r2, r0]
	mov r3, #2
	ldrsh r0, [r2, r3]
	cmp r1, r0
	bne _0803E406
	b _0803E55C
_0803E406:
	add r0, r4, #0
	mov r1, #60
	bl sub_0803F76C
	mov r0, #2
	bl sub_08039178
	mov r0, #95
	bl m4aSongNumStart
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _0803E42A
	b _0803E536
_0803E42A:
	mov r0, #90
	mov r1, #1
	b _0803E4CE
_0803E430:
	mov r0, #0
	ldrsh r1, [r2, r0]
	mov r3, #2
	ldrsh r0, [r2, r3]
	cmp r1, r0
	bne _0803E43E
	b _0803E55C
_0803E43E:
	add r0, r4, #0
	mov r1, #100
	bl sub_0803F76C
	mov r0, #2
	bl sub_08039178
	mov r0, #95
	bl m4aSongNumStart
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	bne _0803E536
	mov r0, #90
	mov r1, #1
	b _0803E4CE
_0803E466:
	ldrb r0, [r5, #17]
	mov r1, #3
	bl sub_08053424
	cmp r0, #0
	beq _0803E55C
	mov r0, #4
	ldrsh r1, [r5, r0]
	mov r2, #6
	ldrsh r0, [r5, r2]
	cmp r1, r0
	beq _0803E55C
	add r0, r4, #0
	mov r1, #250
	bl sub_0803F8B0
	mov r0, #1
	bl sub_08039178
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _0803E4CA
	b _0803E4EC
_0803E49C:
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r0, #224
	lsl r0, r0, #24
	and r0, r1
	cmp r0, #0
	beq _0803E55C
	ldr r0, _0803E4E8
	and r1, r0
	str r1, [r2, #44]
	mov r0, #3
	bl sub_08039178
	mov r0, #96
	bl m4aSongNumStart
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	bne _0803E4EC
_0803E4CA:
	mov r0, #90
	mov r1, #8
_0803E4CE:
	mov r2, #1
	bl sub_0803823C
	ldrb r0, [r5, #17]
	mov r1, #12
	bl sub_0803DB80
	ldrb r0, [r5, #17]
	lsl r0, r0, #4
	add r0, #15
	bl sub_08040F70
	b _0803E536
_0803E4E8:
	.4byte 0x1FFFFFFF
_0803E4EC:
	mov r0, #1
	bl sub_08038220
	b _0803E536
_0803E4F4:
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r0, #0
	bgt _0803E500
	mov r0, #1
	strh r0, [r2, #0]
_0803E500:
	bl sub_0805932C
	mov r0, #1
	bl sub_08039798
	ldr r0, _0803E514
	bl m4aSongNumStart
	b _0803E536
	.align 2, 0
_0803E514:
	.4byte 0x25D
_0803E518:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #255
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	bne _0803E55C
	ldr r1, _0803E564
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0803E55C
	mov r0, #0
	bl sub_0803966C
_0803E536:
	ldr r0, _0803E568
	mov r2, #181
	lsl r2, r2, #1
	add r4, r0, r2
	ldrb r0, [r4, #0]
	bl sub_08058E54
	ldrb r0, [r4, #0]
	bl sub_08058E2C
	cmp r0, #0
	bne _0803E55C
	strb r0, [r4, #0]
	mov r0, #197
	lsl r0, r0, #7
	mov r1, #0
	mov r2, #9
	bl sub_0805597C
_0803E55C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0803E564:
	.4byte 0x16B
_0803E568:
	.4byte gUnk_03003670
