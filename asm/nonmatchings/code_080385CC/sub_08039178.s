	thumb_func_start sub_08039178
sub_08039178:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _08039188
	b _080392C6
_08039188:
	bl sub_08034460
	add r5, r0, #0
	cmp r5, #0
	bne _08039194
	b _080392C6
_08039194:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #9
	strb r0, [r4, #1]
	ldr r0, _080391E0
	str r0, [r4, #60]
	strb r1, [r4, #2]
	str r5, [r4, #52]
	ldr r0, _080391E4
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	str r0, [r4, #8]
	ldr r0, [r1, #12]
	str r0, [r4, #12]
	mov r0, #40
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	str r6, [r4, #68]
	cmp r6, #6
	bhi _08039208
	lsl r0, r6, #2
	ldr r1, _080391E8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080391E0:
	.4byte sub_08039120
_080391E4:
	.4byte gUnk_03003670
_080391E8:
	.4byte _080391EC
_080391EC:
	.4byte _08039208
	.4byte _08039228
	.4byte _08039240
	.4byte _08039258
	.4byte _08039270
	.4byte _08039286
	.4byte _0803929E
_08039208:
	ldr r0, [r4, #8]
	mov r1, #128
	lsl r1, r1, #6
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #13
	bl sub_080347BC
	mov r0, #200
	b _080392B4
_08039228:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #15
	bl sub_080347BC
	mov r0, #1
	neg r0, r0
	b _080392B4
_08039240:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #16
	bl sub_080347BC
	mov r0, #1
	neg r0, r0
	b _080392B4
_08039258:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #17
	bl sub_080347BC
	mov r0, #1
	neg r0, r0
	b _080392B4
_08039270:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #19
	bl sub_080347BC
	mov r0, #40
	b _080392B4
_08039286:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #18
	bl sub_080347BC
	mov r0, #1
	neg r0, r0
	b _080392B4
_0803929E:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	mov r0, #3
	neg r0, r0
_080392B4:
	str r0, [r4, #80]
	add r0, r4, #0
	bl sub_08039138
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_080392C6:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
