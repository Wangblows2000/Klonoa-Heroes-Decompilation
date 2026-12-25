	thumb_func_start sub_0803D188
sub_0803D188:
	push {r4, lr}
	add r4, r0, #0
	bl sub_0803ECE8
	mov r0, #46
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	add r0, r4, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803D1B8
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #6
	bl sub_080347BC
	b _0803D1C2
_0803D1B8:
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
_0803D1C2:
	ldr r0, _0803D1E4
	str r0, [r4, #60]
	ldr r0, [r4, #52]
	bl sub_080345F0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	ldr r0, _0803D1E8
	bl sub_08065D44
	pop {r4}
	pop {r0}
	bx r0
_0803D1E4:
	.4byte sub_0803C808
_0803D1E8:
	.4byte 0x235
