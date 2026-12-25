	thumb_func_start sub_0803FD58
sub_0803FD58:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r4, r0, #0
	mov r0, #24
	ldrsh r1, [r4, r0]
	cmp r1, #0
	blt _0803FE1A
	mov r2, #22
	ldrsh r0, [r4, r2]
	cmp r0, r1
	blt _0803FE1A
	bl sub_08058DAC
	mov r9, r0
	ldrb r0, [r4, #17]
	bl sub_08058DA0
	ldr r6, [r4, #100]
	mov r8, r6
	mov r7, #0
	mov r5, #0
_0803FD86:
	ldrh r3, [r4, #22]
	mov r0, #22
	ldrsh r1, [r4, r0]
	ldrh r2, [r4, #24]
	mov r6, #24
	ldrsh r0, [r4, r6]
	cmp r1, r0
	blt _0803FDDA
	mov r7, #1
	sub r0, r3, r2
	mov r6, #0
	strh r0, [r4, #22]
	ldrh r0, [r4, #20]
	add r0, #1
	strh r0, [r4, #20]
	mov r1, #20
	ldrsh r0, [r4, r1]
	ldrb r1, [r4, #17]
	bl sub_0803FE2C
	strh r0, [r4, #24]
	ldrb r0, [r4, #17]
	mov r2, #20
	ldrsh r1, [r4, r2]
	bl sub_08058DE8
	mov r1, #20
	ldrsh r0, [r4, r1]
	cmp r0, #59
	ble _0803FDD4
	mov r0, #60
	strh r0, [r4, #20]
	ldr r0, _0803FDD0
	strh r0, [r4, #24]
	strh r7, [r4, #50]
	strh r6, [r4, #22]
	b _0803FDDA
_0803FDD0:
	.4byte 0xFFFF
_0803FDD4:
	add r5, #1
	cmp r5, #9
	ble _0803FD86
_0803FDDA:
	cmp r7, #1
	bne _0803FE14
	bl sub_08059E30
	strh r0, [r4, #2]
	ldrb r0, [r4, #17]
	mov r2, #20
	ldrsh r1, [r4, r2]
	bl sub_0803FB80
	strh r0, [r4, #6]
	ldrh r0, [r4, #2]
	strh r0, [r4, #0]
	mov r6, r8
	strh r0, [r6, #2]
	ldrh r0, [r4, #0]
	strh r0, [r6, #0]
	ldrb r0, [r4, #17]
	mov r1, #224
	lsl r1, r1, #24
	bl sub_0803F800
	ldr r0, _0803FE28
	bl m4aSongNumStart
	ldrb r0, [r4, #17]
	mov r1, #13
	bl sub_0803DB80
_0803FE14:
	mov r0, r9
	bl sub_08058DA0
_0803FE1A:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803FE28:
	.4byte 0x25F
