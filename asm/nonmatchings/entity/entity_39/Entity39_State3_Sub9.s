	thumb_func_start Entity39_State3_Sub9
Entity39_State3_Sub9:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08009984
	add r0, r4, #0
	add r0, #16
	bl sub_08007A34
	mov r1, sp
	mov r2, #24
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [sp, #8]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r4, #4
	ldrb r2, [r5, #4]
	mov r1, sp
	bl sub_08007718
	b _080099D2
_08009984:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08009996
	add r0, r4, #0
	bl sub_08006718
	sub r0, #128
	b _080099D2
_08009996:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080099A8
	add r0, r4, #0
	bl sub_08006718
	sub r0, #128
	b _080099D2
_080099A8:
	add r0, r4, #0
	bl sub_08006718
	ldrb r1, [r5, #4]
	sub r0, r1, r0
	lsl r0, r0, #16
	asr r2, r0, #16
	ldr r3, _080099CC
	add r0, r0, r3
	lsr r0, r0, #16
	cmp r0, #126
	bls _080099C8
	mov r0, #128
	neg r0, r0
	cmp r2, r0
	bge _080099D0
_080099C8:
	sub r0, r1, #1
	b _080099D2
_080099CC:
	.4byte 0xFFFF0000
_080099D0:
	add r0, r1, #1
_080099D2:
	strb r0, [r5, #4]
	ldr r2, _08009A48
	ldrb r0, [r5, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r4, #16]
	ldrb r0, [r5, #4]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r4, #24]
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r1, #0
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08009A3E
	str r1, [r4, #24]
	str r1, [r4, #20]
	str r1, [r4, #16]
	mov r0, #27
	strb r0, [r4, #3]
	mov r0, #4
	strb r0, [r5, #5]
	mov r0, #120
	strh r0, [r5, #0]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #10
	bl sub_080347BC
	mov r0, #234
	bl sub_08064B94
	ldr r0, _08009A4C
	bl m4aSongNumStart
	mov r0, #3
	strb r0, [r5, #7]
_08009A3E:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08009A48:
	.4byte gUnk_0806A82C
_08009A4C:
	.4byte 0x10B
