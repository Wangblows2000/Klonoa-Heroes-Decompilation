	thumb_func_start sub_0805454C
sub_0805454C:
	push {r4, r5, r6, lr}
	sub sp, #104
	add r5, r0, #0
	add r1, sp, #8
	mov r0, #16
	strh r0, [r1, #0]
	mov r0, #96
	strh r0, [r1, #2]
	mov r0, #172
	lsl r0, r0, #4
	strh r0, [r1, #4]
	ldr r0, _080545F0
	ldrb r0, [r0, #0]
	strb r0, [r1, #6]
	ldr r0, _080545F4
	ldrb r0, [r0, #0]
	strb r0, [r1, #7]
	ldr r0, _080545F8
	ldrh r0, [r0, #0]
	strh r0, [r1, #8]
	ldr r0, _080545FC
	ldrb r0, [r0, #0]
	strb r0, [r1, #10]
	ldr r4, _08054600
	add r0, r4, #0
	add r0, #208
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805458E
	bl sub_08053CEC
_0805458E:
	add r1, sp, #8
	ldr r0, _08054604
	ldrb r0, [r0, #0]
	strb r0, [r1, #11]
	mov r1, #176
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	str r0, [sp, #20]
	add r1, sp, #8
	ldr r2, _08054608
	add r0, r4, r2
	ldrb r0, [r0, #0]
	strb r0, [r1, #16]
	add r3, r1, #0
	add r0, r4, #0
	add r0, #250
	ldrb r2, [r0, #0]
	mov r1, #15
	add r0, r1, #0
	and r0, r2
	lsl r0, r0, #4
	add r2, r4, #0
	add r2, #249
	ldrb r2, [r2, #0]
	and r1, r2
	orr r0, r1
	strb r0, [r3, #17]
	add r0, r4, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0805460C
	mov r3, #144
	lsl r3, r3, #1
	add r0, r4, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	bne _0805460C
	add r1, sp, #8
	mov r0, #20
	strb r0, [r1, #20]
	add r2, r4, #0
	b _08054618
	.align 2, 0
_080545F0:
	.4byte gUnk_030019B8
_080545F4:
	.4byte gUnk_030019B9
_080545F8:
	.4byte gUnk_030019BA
_080545FC:
	.4byte gUnk_030019BC
_08054600:
	.4byte gUnk_03003670
_08054604:
	.4byte gUnk_030019BD
_08054608:
	.4byte 0x105
_0805460C:
	add r0, sp, #8
	ldr r2, _08054704
	add r1, r2, #0
	add r1, #208
	ldrb r1, [r1, #0]
	strb r1, [r0, #20]
_08054618:
	add r1, sp, #8
	add r0, r2, #0
	add r0, #209
	ldrb r0, [r0, #0]
	mov r6, #0
	strb r0, [r1, #21]
	add r0, r2, #0
	add r0, #210
	ldrb r0, [r0, #0]
	strb r0, [r1, #22]
	add r0, r2, #0
	add r0, #211
	ldrb r0, [r0, #0]
	strb r0, [r1, #23]
	mov r3, #172
	lsl r3, r3, #1
	add r0, r2, r3
	ldr r0, [r0, #0]
	strb r0, [r1, #19]
	str r6, [sp, #32]
	str r6, [sp, #36]
	add r1, sp, #40
	mov r2, sp
	add r2, #42
	add r3, sp, #44
	mov r0, sp
	add r0, #46
	str r0, [sp, #0]
	add r0, sp, #48
	str r0, [sp, #4]
	mov r0, #0
	bl sub_0803ED08
	add r1, sp, #56
	mov r2, sp
	add r2, #58
	add r3, sp, #60
	mov r0, sp
	add r0, #62
	str r0, [sp, #0]
	add r0, sp, #64
	str r0, [sp, #4]
	mov r0, #1
	bl sub_0803ED08
	add r1, sp, #72
	mov r2, sp
	add r2, #74
	add r3, sp, #76
	mov r0, sp
	add r0, #78
	str r0, [sp, #0]
	add r0, sp, #80
	str r0, [sp, #4]
	mov r0, #2
	bl sub_0803ED08
	ldr r1, _08054708
	ldrb r2, [r1, #0]
	add r0, sp, #52
	strb r2, [r0, #0]
	ldrb r2, [r1, #1]
	add r0, sp, #68
	strb r2, [r0, #0]
	ldrb r1, [r1, #2]
	add r0, sp, #84
	strb r1, [r0, #0]
	bl sub_08054DF8
	add r2, sp, #8
	mov r1, #3
	and r0, r1
	strb r0, [r2, #18]
	add r0, r2, #0
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bge _080546B6
	add r0, #3
_080546B6:
	asr r4, r0, #2
	add r0, sp, #8
	ldrb r0, [r0, #18]
	cmp r0, #1
	beq _0805470C
	cmp r0, #1
	ble _080546CC
	cmp r0, #2
	beq _0805473E
	cmp r0, #3
	beq _08054770
_080546CC:
	add r0, sp, #8
	strb r6, [r0, #18]
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #2
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #3
	b _080547A0
	.align 2, 0
_08054704:
	.4byte gUnk_03003670
_08054708:
	.4byte gUnk_030019BE
_0805470C:
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #2
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #3
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	b _080547A0
_0805473E:
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #2
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #3
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	b _080547A0
_08054770:
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #3
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #1
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #2
_080547A0:
	add r3, sp, #8
	bl sub_080544F8
	add r4, r0, #0
	add r0, sp, #8
	mov r2, #2
	ldrsh r3, [r0, r2]
	add r0, r5, #0
	mov r1, #0
	add r2, sp, #8
	bl sub_080544D0
	lsl r4, r4, #2
	add r0, sp, #8
	mov r3, #2
	ldrsh r0, [r0, r3]
	add r1, sp, #8
	mov r2, #4
	ldrsh r1, [r1, r2]
	add r0, r0, r1
	cmp r4, r0
	beq _080547D0
	mov r0, #0
	b _080547D2
_080547D0:
	add r0, r4, #0
_080547D2:
	add sp, #104
	pop {r4, r5, r6}
	pop {r1}
	bx r1
