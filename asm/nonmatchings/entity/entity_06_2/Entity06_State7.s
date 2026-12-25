	thumb_func_start Entity06_State7
Entity06_State7:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801449E
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08027B50
	add r0, r4, #0
	bl sub_08024DE0
	add r0, r5, #0
	bl sub_08024E9C
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	bl sub_08024E28
	strh r0, [r6, #0]
	mov r0, #8
	strb r0, [r5, #2]
_0801449E:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #8
	bne _080144AE
	add r0, r5, #0
	mov r1, #174
	bl sub_08024B10
_080144AE:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
