	thumb_func_start Entity3E_State16
Entity3E_State16:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #180
	bne _08011EC2
	ldrb r0, [r4, #6]
	mov r1, #16
	neg r1, r1
	and r1, r0
	mov r0, #3
	orr r1, r0
	strb r1, [r4, #6]
_08011EC2:
	mov r0, #0
	ldrsh r2, [r4, r0]
	cmp r2, #120
	bne _08011ED6
	ldrb r0, [r4, #6]
	mov r1, #15
	and r1, r0
	mov r0, #48
	orr r1, r0
	strb r1, [r4, #6]
_08011ED6:
	cmp r2, #0
	bgt _08011F0E
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	ldrb r1, [r4, #6]
	mov r0, #16
	neg r0, r0
	and r0, r1
	mov r1, #2
	orr r0, r1
	mov r1, #15
	and r0, r1
	mov r1, #32
	orr r0, r1
	strb r0, [r4, #6]
	mov r0, #6
	strb r0, [r5, #2]
	mov r0, #5
	strb r0, [r5, #3]
	mov r0, #30
	strh r0, [r4, #0]
_08011F0E:
	pop {r4, r5}
	pop {r0}
	bx r0
