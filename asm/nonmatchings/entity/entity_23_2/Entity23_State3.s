	thumb_func_start Entity23_State3
Entity23_State3:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08016656
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	mov r0, #4
	strb r0, [r4, #2]
	ldr r0, [r4, #56]
	ldrh r0, [r0, #0]
	strh r0, [r5, #6]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	ldrh r1, [r5, #2]
	mov r0, #128
	orr r0, r1
	strh r0, [r5, #2]
_08016656:
	pop {r4, r5}
	pop {r0}
	bx r0
