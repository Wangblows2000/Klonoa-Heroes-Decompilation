	thumb_func_start sub_08008A00
sub_08008A00:
	push {r4, r5, r6, lr}
	sub sp, #32
	add r4, r0, #0
	add r2, sp, #16
	add r3, sp, #20
	add r0, sp, #24
	str r0, [sp, #0]
	add r0, sp, #28
	str r0, [sp, #4]
	str r1, [sp, #8]
	add r0, r4, #0
	add r1, sp, #12
	bl sub_08008888
	mov r5, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08008A2C
	cmp r0, #4
	bne _08008A48
_08008A2C:
	ldr r0, _08008A44
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r2, [r0, #0]
	ldr r3, [r2, #4]
	cmp r3, #0
	ble _08008A94
	ldr r4, [r2, #12]
	cmp r4, #0
	ble _08008A94
	b _08008A5E
_08008A44:
	.4byte gUnk_03003670
_08008A48:
	ldr r0, _08008AA0
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r2, [r0, #0]
	ldr r4, [r2, #4]
	cmp r4, #0
	ble _08008A94
	ldr r3, [r2, #12]
	cmp r3, #0
	ble _08008A94
_08008A5E:
	ldr r1, [r2, #56]
	mov r6, #0
	ldrsh r0, [r1, r6]
	cmp r0, #0
	ble _08008A94
	ldr r0, [r1, #44]
	mov r1, #64
	and r0, r1
	cmp r0, #0
	bne _08008A94
	asr r1, r3, #8
	ldr r0, [sp, #12]
	cmp r0, r1
	bgt _08008A94
	ldr r0, [sp, #16]
	cmp r1, r0
	bgt _08008A94
	asr r1, r4, #8
	ldr r0, [sp, #20]
	cmp r0, r1
	bgt _08008A94
	ldr r0, [sp, #24]
	cmp r1, r0
	bgt _08008A94
	ldr r0, [sp, #28]
	str r1, [r0, #0]
	add r5, r2, #0
_08008A94:
	add r0, r5, #0
	add sp, #32
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08008AA0:
	.4byte gUnk_03003670
