	thumb_func_start sub_0803FC50
sub_0803FC50:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r10, r0
	ldr r6, [r0, #56]
	ldr r4, [r6, #32]
	mov r0, #24
	ldrsh r1, [r4, r0]
	cmp r1, #0
	blt _0803FD3C
	mov r2, #22
	ldrsh r0, [r4, r2]
	cmp r0, r1
	blt _0803FD3C
	mov r5, #0
	mov r9, r5
	mov r8, r5
_0803FC76:
	ldrh r3, [r4, #22]
	mov r0, #22
	ldrsh r1, [r4, r0]
	ldrh r2, [r4, #24]
	mov r5, #24
	ldrsh r0, [r4, r5]
	cmp r1, r0
	blt _0803FCE4
	mov r0, #1
	mov r9, r0
	sub r0, r3, r2
	mov r7, #0
	strh r0, [r4, #22]
	ldrh r0, [r4, #20]
	add r0, #1
	strh r0, [r4, #20]
	mov r1, #20
	ldrsh r0, [r4, r1]
	add r5, r6, #0
	add r5, #39
	mov r1, #0
	ldrsb r1, [r5, r1]
	bl sub_0803FE2C
	add r1, r0, #0
	strh r1, [r4, #24]
	mov r2, #20
	ldrsh r0, [r4, r2]
	cmp r0, #59
	ble _0803FCCE
	mov r0, #60
	strh r0, [r4, #20]
	ldr r2, _0803FD4C
	add r0, r2, #0
	orr r1, r0
	strh r1, [r4, #24]
	mov r0, r9
	strh r0, [r4, #50]
	strh r7, [r4, #22]
	mov r0, #2
	mov r1, #1
	mov r2, #1
	bl sub_08041690
_0803FCCE:
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r2, #20
	ldrsh r1, [r4, r2]
	bl sub_08058DE8
	mov r5, #1
	add r8, r5
	mov r0, r8
	cmp r0, #9
	ble _0803FC76
_0803FCE4:
	mov r1, r9
	cmp r1, #1
	bne _0803FD3C
	bl sub_08059E30
	strh r0, [r6, #2]
	add r0, r6, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r2, #20
	ldrsh r1, [r4, r2]
	bl sub_0803FB80
	strh r0, [r4, #6]
	ldrh r0, [r6, #2]
	strh r0, [r6, #0]
	mov r0, #5
	bl sub_08039178
	mov r0, #120
	mov r1, #5
	mov r2, #1
	bl sub_0803823C
	mov r5, r10
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	ldr r1, _0803FD50
	and r0, r1
	str r0, [r2, #44]
	ldr r0, _0803FD54
	bl m4aSongNumStart
	ldrb r0, [r4, #17]
	mov r1, #13
	bl sub_0803DB80
	ldrb r0, [r4, #17]
	lsl r0, r0, #4
	add r0, #13
	bl sub_08040F70
_0803FD3C:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803FD4C:
	.4byte 0xFFFF
_0803FD50:
	.4byte 0x1FFFFFFF
_0803FD54:
	.4byte 0x25F
