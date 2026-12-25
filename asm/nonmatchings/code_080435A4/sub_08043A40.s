	thumb_func_start sub_08043A40
sub_08043A40:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r7, [r6, #56]
	bl sub_08043A10
	ldr r5, [r6, #80]
	bl sub_08054DF8
	mov r1, #255
	and r0, r1
	add r0, #17
	cmp r0, #0
	beq _08043A96
	add r4, r0, #0
_08043A5C:
	bl sub_08054DF8
	mov r1, #38
	bl __modsi3
	lsl r0, r0, #16
	asr r2, r0, #16
	mov r1, #128
	lsl r1, r1, #9
	add r0, r0, r1
	lsr r1, r0, #16
	asr r0, r0, #16
	cmp r0, #37
	ble _08043A7A
	mov r1, #0
_08043A7A:
	lsl r2, r2, #1
	add r2, r2, r5
	add r2, #76
	ldrh r3, [r2, #0]
	lsl r0, r1, #16
	asr r0, r0, #15
	add r0, r0, r5
	add r0, #76
	ldrh r1, [r0, #0]
	strh r1, [r2, #0]
	strh r3, [r0, #0]
	sub r4, #1
	cmp r4, #0
	bne _08043A5C
_08043A96:
	mov r0, #38
	str r0, [r6, #76]
	ldr r0, [r7, #44]
	ldr r1, _08043AAC
	and r0, r1
	mov r1, #2
	orr r0, r1
	str r0, [r7, #44]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08043AAC:
	.4byte 0xFFF0
