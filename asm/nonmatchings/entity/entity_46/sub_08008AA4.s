	thumb_func_start sub_08008AA4
sub_08008AA4:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r1, [r4, #8]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _08008ABE
	ldr r1, [r4, #4]
	add r0, r5, #0
	bl sub_0800891C
	str r0, [r4, #8]
_08008ABE:
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _08008B16
	ldrh r1, [r0, #0]
	ldr r0, _08008AFC
	cmp r1, r0
	beq _08008AD6
	ldr r1, [r4, #4]
	add r0, r5, #0
	bl sub_0800891C
	str r0, [r4, #8]
_08008AD6:
	ldr r1, [r4, #8]
	cmp r1, #0
	beq _08008B16
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	beq _08008B00
	cmp r0, #2
	ble _08008AF6
	cmp r0, #4
	beq _08008B06
	cmp r0, #6
	beq _08008B0C
_08008AF6:
	ldr r0, [r1, #12]
	ldr r1, [r5, #12]
	b _08008B10
_08008AFC:
	.4byte 0x4603
_08008B00:
	ldr r0, [r5, #4]
	ldr r1, [r1, #4]
	b _08008B10
_08008B06:
	ldr r0, [r5, #12]
	ldr r1, [r1, #12]
	b _08008B10
_08008B0C:
	ldr r0, [r1, #4]
	ldr r1, [r5, #4]
_08008B10:
	sub r0, r0, r1
	asr r1, r0, #8
	b _08008B18
_08008B16:
	ldr r1, [r4, #4]
_08008B18:
	add r0, r5, #0
	bl sub_08008A00
	pop {r4, r5}
	pop {r1}
	bx r1
