	thumb_func_start sub_08039DB0
sub_08039DB0:
	push {lr}
	add r2, r0, #0
	sub r0, r1, #1
	cmp r0, #6
	bhi _08039DE4
	lsl r0, r0, #2
	ldr r1, _08039DC4
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08039DC4:
	.4byte _08039DC8
_08039DC8:
	.4byte _08039DE4
	.4byte _08039DF8
	.4byte _08039E74
	.4byte _08039E88
	.4byte _08039EB8
	.4byte _08039F12
	.4byte _08039F40
_08039DE4:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	b _08039F52
_08039DF8:
	ldr r0, _08039E20
	add r1, r0, #0
	add r1, #204
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r3, r0, #0
	cmp r1, #2
	bne _08039E24
	add r0, #205
	ldrb r0, [r0, #0]
	sub r0, #3
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08039E24
	add r1, r2, #0
	add r1, #47
	b _08039E44
	.align 2, 0
_08039E20:
	.4byte gUnk_03003670
_08039E24:
	add r3, #204
	ldrh r1, [r3, #0]
	ldr r0, _08039E34
	cmp r1, r0
	bne _08039E38
	add r1, r2, #0
	add r1, #47
	b _08039E44
_08039E34:
	.4byte 0x20A
_08039E38:
	mov r0, #0
	ldrsb r0, [r3, r0]
	add r1, r2, #0
	add r1, #47
	cmp r0, #12
	bne _08039E60
_08039E44:
	ldrb r0, [r1, #0]
	add r0, #2
	strb r0, [r1, #0]
	mov r0, #1
	str r0, [r2, #76]
	ldr r0, [r2, #4]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r0, r3
	str r0, [r2, #4]
	ldr r0, [r2, #12]
	ldr r3, _08039E70
	add r0, r0, r3
	str r0, [r2, #12]
_08039E60:
	ldr r0, [r2, #52]
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	b _08039F52
_08039E70:
	.4byte 0xFFFFF000
_08039E74:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	b _08039F52
_08039E88:
	mov r0, #1
	str r0, [r2, #76]
	ldr r0, [r2, #4]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r2, #4]
	ldr r0, [r2, #12]
	ldr r3, _08039EB4
	add r0, r0, r3
	str r0, [r2, #12]
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	b _08039F52
	.align 2, 0
_08039EB4:
	.4byte 0xFFFFF000
_08039EB8:
	ldr r1, _08039EDC
	add r0, r1, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #15
	bne _08039EE0
	add r0, r1, #0
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r2, #0
	add r1, #47
	cmp r0, #2
	ble _08039F02
	b _08039EFC
_08039EDC:
	.4byte gUnk_03003670
_08039EE0:
	cmp r0, #10
	bne _08039EEA
	add r1, r2, #0
	add r1, #47
	b _08039EFC
_08039EEA:
	add r0, r1, #0
	add r0, #205
	ldrb r1, [r0, #0]
	mov r0, #1
	and r0, r1
	add r1, r2, #0
	add r1, #47
	cmp r0, #0
	bne _08039F02
_08039EFC:
	ldrb r0, [r1, #0]
	add r0, #2
	strb r0, [r1, #0]
_08039F02:
	ldr r0, [r2, #52]
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	b _08039F52
_08039F12:
	mov r0, #1
	str r0, [r2, #76]
	ldr r0, [r2, #4]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r2, #4]
	ldr r0, [r2, #12]
	ldr r3, _08039F3C
	add r0, r0, r3
	str r0, [r2, #12]
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	b _08039F52
_08039F3C:
	.4byte 0xFFFFF000
_08039F40:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
_08039F52:
	pop {r0}
	bx r0
