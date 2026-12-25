	thumb_func_start Entity39_State3_Sub11
Entity39_State3_Sub11:
	push {r4, r5, lr}
	sub sp, #8
	add r5, r0, #0
	add r4, r1, #0
	ldr r1, _08009AC4
	mov r0, sp
	mov r2, #6
	bl memcpy
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _08009AB0
	cmp r0, #3
	beq _08009AB0
	cmp r0, #5
	bne _08009AC8
_08009AB0:
	bl sub_08054DF8
	mov r1, #3
	bl __modsi3
	mov r1, sp
	add r1, #3
	add r1, r1, r0
	ldrb r0, [r1, #0]
	b _08009AD6
_08009AC4:
	.4byte gUnk_08068324
_08009AC8:
	bl sub_08054DF8
	mov r1, #3
	bl __modsi3
	add r0, sp
	ldrb r0, [r0, #0]
_08009AD6:
	strb r0, [r4, #4]
	mov r0, #6
	strh r0, [r4, #0]
	mov r0, #12
	strb r0, [r4, #5]
	mov r0, #28
	strb r0, [r5, #3]
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
