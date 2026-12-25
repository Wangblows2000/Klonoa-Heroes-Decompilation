	thumb_func_start sub_08043248
sub_08043248:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldrb r0, [r6, #2]
	cmp r0, #10
	bhi _0804332C
	ldr r4, [r6, #56]
	ldr r7, _0804327C
	ldrh r0, [r7, #8]
	ldrh r0, [r7, #10]
	add r2, r0, #0
	ldrh r0, [r7, #12]
	add r1, r0, #0
	add r3, r1, #0
	ldr r0, [r4, #32]
	cmp r0, #0
	bne _08043280
	mov r0, #11
	and r2, r0
	cmp r2, #0
	beq _0804332C
	mov r0, #121
	bl m4aSongNumStart
	mov r0, #1
	str r0, [r4, #32]
	b _0804332C
_0804327C:
	.4byte gUnk_03005F60
_08043280:
	mov r0, #0
	ldrsh r2, [r4, r0]
	mov r0, #64
	and r1, r0
	cmp r1, #0
	beq _0804329C
	ldr r0, [r4, #36]
	sub r0, #1
	str r0, [r4, #36]
	cmp r0, #0
	bge _080432B4
	mov r0, #0
	str r0, [r4, #36]
	b _0804332C
_0804329C:
	mov r0, #128
	and r3, r0
	cmp r3, #0
	beq _080432BC
	ldr r0, [r4, #36]
	add r0, #1
	str r0, [r4, #36]
	sub r1, r2, #1
	cmp r0, r1
	ble _080432B4
	str r1, [r4, #36]
	b _0804332C
_080432B4:
	mov r0, #120
	bl m4aSongNumStart
	b _0804332C
_080432BC:
	ldrh r0, [r7, #10]
	mov r5, #9
	and r5, r0
	cmp r5, #0
	beq _0804331A
	mov r0, #4
	mov r1, #2
	bl sub_0804ED88
	mov r0, #11
	strb r0, [r6, #2]
	ldr r1, _080432EC
	mov r2, #172
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	cmp r0, #1
	beq _080432F0
	cmp r0, #1
	bcc _08043310
	cmp r0, #2
	beq _08043300
	b _0804332C
	.align 2, 0
_080432EC:
	.4byte gUnk_03003670
_080432F0:
	mov r2, #176
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	cmp r0, #3
	bne _08043310
	mov r0, #1
	b _08043312
_08043300:
	mov r2, #176
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	cmp r0, #3
	bne _08043310
	mov r0, #2
	b _08043312
_08043310:
	mov r0, #0
_08043312:
	mov r1, #16
	bl sub_0803DB80
	b _0804332C
_0804331A:
	ldrh r1, [r7, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0804332C
	ldr r0, _08043334
	bl m4aSongNumStart
	str r5, [r4, #32]
_0804332C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08043334:
	.4byte 0x26F
