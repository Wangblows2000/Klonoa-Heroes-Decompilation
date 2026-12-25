	thumb_func_start Entity7D_State2
Entity7D_State2:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, [r6, #0]
	ldr r0, [r6, #4]
	str r1, [r0, #68]
	ldr r0, [r6, #4]
	str r0, [r1, #72]
	add r0, r5, #0
	bl sub_08006718
	add r3, r0, #0
	ldrb r0, [r5, #1]
	cmp r0, #125
	bne _080028FC
	ldr r2, _080028F8
	add r0, r3, #0
	add r0, #128
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #16]
	add r0, r3, #0
	add r0, #64
	b _08002916
_080028F8:
	.4byte gUnk_0806A82C
_080028FC:
	ldr r2, _0800296C
	mov r1, #255
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #16]
	add r0, r3, #0
	sub r0, #64
_08002916:
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #24]
	ldr r0, [r5, #16]
	neg r0, r0
	mov r1, #50
	bl __divsi3
	str r0, [r5, #28]
	ldr r0, [r5, #24]
	neg r0, r0
	mov r1, #50
	bl __divsi3
	str r0, [r5, #36]
	ldr r1, [r5, #8]
	mov r0, #128
	lsl r0, r0, #4
	sub r0, r0, r1
	mov r4, #60
	mov r1, #60
	bl __divsi3
	str r0, [r5, #20]
	strh r4, [r6, #8]
	ldrb r0, [r5, #1]
	cmp r0, #125
	bne _08002970
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	b _08002982
_0800296C:
	.4byte gUnk_0806A82C
_08002970:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
_08002982:
	ldr r0, [r5, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r5, #52]
	mov r1, #0
	bl sub_08034898
	mov r0, #0
	strb r0, [r6, #14]
	ldrh r1, [r6, #10]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #10]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
	mov r0, #213
	bl m4aSongNumStart
	pop {r4, r5, r6}
	pop {r0}
	bx r0
