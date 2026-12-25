	thumb_func_start sub_08038D44
sub_08038D44:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	ldr r0, _08038D7C
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r6, [r0, #0]
	ldr r0, [r6, #56]
	ldr r1, [r0, #44]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08038D84
	bl sub_0805348C
	cmp r0, #1
	bne _08038D70
	mov r0, #4
	bl sub_08039178
_08038D70:
	ldr r0, _08038D80
	bl m4aSongNumStart
_08038D76:
	mov r0, #0
	b _08038FF2
	.align 2, 0
_08038D7C:
	.4byte gUnk_03003670
_08038D80:
	.4byte 0x262
_08038D84:
	mov r0, #168
	lsl r0, r0, #15
	and r1, r0
	cmp r1, #0
	bne _08038D76
	mov r7, r8
	add r7, #1
	add r4, r7, #0
	cmp r7, #2
	ble _08038D9A
	mov r4, #0
_08038D9A:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	bne _08038DB6
	add r4, #1
	cmp r4, #2
	ble _08038DAC
	mov r4, #0
_08038DAC:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	beq _08038D76
_08038DB6:
	mov r0, #105
	bl m4aSongNumStart
	add r0, r6, #0
	bl sub_0803F3EC
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	beq _08038D76
	bl sub_08034460
	add r4, r0, #0
	cmp r4, #0
	beq _08038D76
	add r0, r5, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r5, #0]
	mov r0, #8
	strb r0, [r5, #1]
	ldr r0, _08038E38
	str r0, [r5, #60]
	strb r1, [r5, #2]
	str r4, [r5, #52]
	mov r0, #40
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	mov r0, r8
	str r0, [r5, #76]
	add r4, r7, #0
	cmp r4, #2
	bls _08038E0A
	mov r4, r8
	sub r4, #2
_08038E0A:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #1
	beq _08038E1E
	mov r4, r8
	add r4, #2
	cmp r4, #2
	bls _08038E1E
	sub r4, #3
_08038E1E:
	str r4, [r5, #80]
	ldr r0, [r5, #76]
	lsl r0, r0, #4
	ldr r1, [r5, #80]
	orr r0, r1
	sub r0, #1
	cmp r0, #32
	bhi _08038EC4
	lsl r0, r0, #2
	ldr r1, _08038E3C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08038E38:
	.4byte sub_08038D2C
_08038E3C:
	.4byte _08038E40
_08038E40:
	.4byte _08038EC4
	.4byte _08038EEA
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038F10
	.4byte _08038EC4
	.4byte _08038F36
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038EC4
	.4byte _08038F5C
	.4byte _08038F82
_08038EC4:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038EDE
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #9
	bl sub_080347BC
	b _08038FA6
_08038EDE:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
	b _08038FA6
_08038EEA:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038F04
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #10
	bl sub_080347BC
	b _08038FA6
_08038F04:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #3
	bl sub_080347BC
	b _08038FA6
_08038F10:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038F2A
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #7
	bl sub_080347BC
	b _08038FA6
_08038F2A:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	b _08038FA6
_08038F36:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038F50
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #8
	bl sub_080347BC
	b _08038FA6
_08038F50:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	b _08038FA6
_08038F5C:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038F76
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #12
	bl sub_080347BC
	b _08038FA6
_08038F76:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
	b _08038FA6
_08038F82:
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08038F9C
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #11
	bl sub_080347BC
	b _08038FA6
_08038F9C:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #4
	bl sub_080347BC
_08038FA6:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r5, #48]
	ldr r3, _08038FFC
	mov r1, #154
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r6, [r0, #0]
	ldr r0, [r6, #48]
	ldr r1, _08039000
	orr r0, r1
	str r0, [r6, #48]
	ldr r2, [r6, #56]
	ldr r0, [r2, #44]
	ldr r1, _08039004
	orr r0, r1
	str r0, [r2, #44]
	ldr r0, [r6, #4]
	str r0, [r5, #4]
	ldr r0, [r6, #8]
	str r0, [r5, #8]
	ldr r0, [r6, #12]
	str r0, [r5, #12]
	mov r1, #160
	lsl r1, r1, #1
	add r0, r3, r1
	ldrh r1, [r0, #0]
	mov r1, #0
	strh r1, [r0, #0]
	ldrh r2, [r0, #2]
	strh r1, [r0, #2]
	ldrh r2, [r0, #4]
	strh r1, [r0, #4]
	ldrh r2, [r0, #6]
	strh r1, [r0, #6]
	mov r0, #1
_08038FF2:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08038FFC:
	.4byte gUnk_03003670
_08039000:
	.4byte 0x80000001
_08039004:
	.4byte 0x2008
