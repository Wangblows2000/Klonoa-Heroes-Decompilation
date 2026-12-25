	thumb_func_start sub_0803FBD4
sub_0803FBD4:
	push {r4, r5, lr}
	add r2, r0, #0
	ldr r1, [r2, #48]
	mov r0, #128
	lsl r0, r0, #23
	and r0, r1
	cmp r0, #0
	beq _0803FC3E
	ldr r0, _0803FC44
	and r1, r0
	str r1, [r2, #48]
	ldr r4, _0803FC48
	mov r1, #154
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	ldr r5, [r0, #56]
	ldr r0, [r5, #44]
	sub r1, #52
	and r0, r1
	cmp r0, #0
	bne _0803FC3E
	mov r2, #2
	neg r2, r2
	mov r0, #120
	mov r1, #5
	bl sub_0803823C
	ldr r0, _0803FC4C
	add r2, r4, r0
	ldrb r1, [r2, #0]
	add r0, r1, #1
	strb r0, [r2, #0]
	mov r0, #7
	and r0, r1
	cmp r0, #0
	bne _0803FC3E
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #14
	bl sub_0803DB80
	add r0, r5, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #4
	add r0, #6
	bl sub_08040F70
_0803FC3E:
	pop {r4, r5}
	pop {r0}
	bx r0
_0803FC44:
	.4byte 0xBFFFFFFF
_0803FC48:
	.4byte gUnk_03003670
_0803FC4C:
	.4byte 0x18B
