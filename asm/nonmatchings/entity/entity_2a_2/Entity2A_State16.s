	thumb_func_start Entity2A_State16
Entity2A_State16:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800CC96
	add r2, r6, #0
	add r2, #47
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r2, #0]
	ldrh r0, [r5, #10]
	lsl r1, r0, #16
	asr r0, r1, #16
	cmp r0, #63
	ble _0800CC8E
	mov r0, #4
	b _0800CC94
_0800CC8E:
	asr r1, r1, #18
	mov r0, #20
	sub r0, r0, r1
_0800CC94:
	strh r0, [r5, #0]
_0800CC96:
	ldrh r0, [r5, #10]
	sub r0, #1
	mov r4, #0
	strh r0, [r5, #10]
	lsl r0, r0, #16
	cmp r0, #0
	ble _0800CCAE
	ldrh r1, [r5, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0800CCD8
_0800CCAE:
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	str r4, [r6, #24]
	str r4, [r6, #20]
	str r4, [r6, #16]
	mov r0, #1
	strb r0, [r6, #2]
	ldrh r1, [r5, #2]
	ldr r0, _0800CCD4
	and r0, r1
	strh r0, [r5, #2]
	b _0800CD1C
_0800CCD4:
	.4byte 0xFBFF
_0800CCD8:
	mov r1, #4
	ldrsh r0, [r5, r1]
	add r4, r6, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #8
	mov r3, #2
	bl sub_08027B50
	mov r0, #180
	bl sub_08024E28
	add r1, r0, #0
	mov r0, #10
	ldrsh r2, [r5, r0]
	ldr r0, [r6, #16]
	mul r0, r2
	bl __divsi3
	str r0, [r6, #16]
	mov r0, #180
	bl sub_08024E28
	add r1, r0, #0
	mov r0, #10
	ldrsh r2, [r5, r0]
	ldr r0, [r6, #24]
	mul r0, r2
	bl __divsi3
	str r0, [r6, #24]
	add r0, r4, #0
	bl sub_08024DE0
_0800CD1C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
