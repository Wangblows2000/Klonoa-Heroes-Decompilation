	thumb_func_start sub_080425FC
sub_080425FC:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #72]
	add r0, #1
	str r0, [r4, #72]
	ldr r2, _0804261C
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08042620
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #0
	b _08042632
_0804261C:
	.4byte gUnk_03005F60
_08042620:
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08042634
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #1
_08042632:
	str r0, [r4, #68]
_08042634:
	ldr r1, _0804265C
	ldrh r0, [r1, #10]
	mov r5, #1
	and r5, r0
	cmp r5, #0
	beq _08042684
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _0804266C
	ldr r0, [r4, #80]
	neg r0, r0
	bl sub_0804EE7C
	cmp r0, #0
	ble _08042660
	mov r0, #124
	bl m4aSongNumStart
	mov r0, #10
	b _08042674
_0804265C:
	.4byte gUnk_03005F60
_08042660:
	mov r0, #121
	bl m4aSongNumStart
	ldrb r0, [r4, #2]
	add r0, #1
	b _08042674
_0804266C:
	ldr r0, _08042680
	bl m4aSongNumStart
	mov r0, #21
_08042674:
	strb r0, [r4, #2]
	add r1, r4, #0
	add r1, #45
	mov r0, #0
	strb r0, [r1, #0]
	b _0804269E
_08042680:
	.4byte 0x26F
_08042684:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0804269E
	ldr r0, _080426A4
	bl m4aSongNumStart
	mov r0, #21
	strb r0, [r4, #2]
	add r0, r4, #0
	add r0, #45
	strb r5, [r0, #0]
_0804269E:
	pop {r4, r5}
	pop {r0}
	bx r0
_080426A4:
	.4byte 0x26F
