	thumb_func_start sub_080404B8
sub_080404B8:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r4, [r5, #56]
	ldr r0, [r5, #68]
	cmp r0, #0
	bne _08040558
	ldr r0, [r4, #44]
	mov r1, #128
	lsl r1, r1, #19
	and r0, r1
	cmp r0, #0
	bne _080404E0
	add r0, r5, #0
	mov r1, #1
	mov r2, #2
	mov r3, #0
	bl sub_0803DBD4
	strh r0, [r4, #0]
_080404E0:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bne _08040500
	bl sub_080405A0
	b _08040590
_080404EE:
	ldrb r0, [r3, #17]
	bl sub_0805985C
	ldr r0, _080404FC
	strh r0, [r4, #10]
	b _08040526
	.align 2, 0
_080404FC:
	.4byte 0xFFFF
_08040500:
	ldr r0, [r5, #56]
	ldr r3, [r0, #32]
	mov r1, #0
	add r4, r3, #0
	add r4, #64
	add r2, r4, #0
_0804050C:
	mov r7, #10
	ldrsh r0, [r2, r7]
	cmp r0, #0
	blt _0804051C
	mov r7, #0
	ldrsh r0, [r2, r7]
	cmp r0, #2
	beq _080404EE
_0804051C:
	add r2, #12
	add r4, #12
	add r1, #1
	cmp r1, #1
	ble _0804050C
_08040526:
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	ldr r1, _08040554
	and r0, r1
	str r0, [r2, #44]
	mov r0, #0
	strb r6, [r5, #2]
	strb r0, [r5, #3]
	add r0, r5, #0
	bl sub_0803ECE8
	mov r0, #2
	bl sub_08039178
	mov r0, #120
	mov r1, #1
	mov r2, #1
	bl sub_0803823C
	mov r0, #95
	bl m4aSongNumStart
	b _08040590
_08040554:
	.4byte 0xFFFF7FFF
_08040558:
	sub r0, #1
	str r0, [r5, #68]
	ldr r0, _08040598
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	lsr r0, r0, #2
	mov r1, #7
	and r0, r1
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	mov r7, #0
	ldrsh r0, [r4, r7]
	cmp r0, #0
	ble _08040590
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	ldr r1, _0804059C
	and r0, r1
	str r0, [r2, #44]
	strb r6, [r5, #2]
	mov r0, #0
	strb r0, [r5, #3]
	add r0, r5, #0
	bl sub_0803ECE8
_08040590:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08040598:
	.4byte gUnk_03003670
_0804059C:
	.4byte 0xFFFF7FFF
