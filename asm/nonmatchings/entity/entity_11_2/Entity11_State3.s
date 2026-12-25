	thumb_func_start Entity11_State3
Entity11_State3:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r7, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08007FA6
	mov r0, #1
	b _08008052
_08007FA6:
	add r6, r4, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r1, r4, #0
	add r1, #16
	mov r2, #6
	mov r3, #7
	bl sub_08027B50
	ldr r5, _08008028
	ldr r0, [r4, #16]
	ldr r1, [r5, #0]
	mul r0, r1
	cmp r0, #0
	bge _08007FC8
	add r0, #255
_08007FC8:
	asr r0, r0, #8
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	mul r0, r1
	cmp r0, #0
	bge _08007FD6
	add r0, #255
_08007FD6:
	asr r0, r0, #8
	str r0, [r4, #24]
	bl sub_08054DF8
	mov r1, #63
	and r0, r1
	add r0, #60
	strh r0, [r7, #0]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_080347BC
	bl sub_08054DF8
	mov r1, #3
	bl __modsi3
	cmp r0, #0
	bne _08008050
	ldr r1, [r4, #8]
	mov r0, #128
	lsl r0, r0, #5
	cmp r1, r0
	ble _08008030
	ldr r1, [r5, #0]
	mov r0, #128
	lsl r0, r0, #7
	bl __divsi3
	add r1, r0, #0
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	ldr r0, _0800802C
	bl __divsi3
	str r0, [r4, #20]
	mov r0, #6
	b _08008052
_08008028:
	.4byte gUnk_03003080
_0800802C:
	.4byte 0xFFFFD000
_08008030:
	ldr r1, [r5, #0]
	mov r0, #128
	lsl r0, r0, #7
	bl __divsi3
	add r1, r0, #0
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #192
	lsl r0, r0, #6
	bl __divsi3
	str r0, [r4, #20]
	mov r0, #5
	b _08008052
_08008050:
	mov r0, #4
_08008052:
	strb r0, [r4, #2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
