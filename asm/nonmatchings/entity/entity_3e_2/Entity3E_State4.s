	thumb_func_start Entity3E_State4
Entity3E_State4:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrb r0, [r5, #1]
	cmp r0, #154
	bne _08011B8E
	ldr r2, [r5, #56]
	mov r0, #2
	ldrsh r1, [r2, r0]
	cmp r1, #0
	bge _08011B70
	add r1, #7
_08011B70:
	asr r1, r1, #3
	ldrh r0, [r4, #8]
	sub r0, r0, r1
	strh r0, [r4, #8]
	mov r3, #8
	ldrsh r1, [r4, r3]
	mov r3, #2
	ldrsh r0, [r2, r3]
	cmp r0, #0
	bge _08011B86
	add r0, #7
_08011B86:
	asr r0, r0, #3
	lsl r0, r0, #1
	cmp r1, r0
	bge _08011B92
_08011B8E:
	mov r0, #0
	strh r0, [r4, #8]
_08011B92:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	mov r2, #0
	str r2, [r5, #24]
	str r2, [r5, #20]
	str r2, [r5, #16]
	ldrb r1, [r4, #6]
	mov r0, #16
	neg r0, r0
	and r0, r1
	mov r1, #4
	orr r0, r1
	mov r1, #15
	and r0, r1
	mov r1, #64
	orr r0, r1
	strb r0, [r4, #6]
	strb r2, [r4, #7]
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r4, #12]
	mov r0, #6
	strb r0, [r5, #2]
	mov r0, #5
	strb r0, [r5, #3]
	mov r0, #30
	strh r0, [r4, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
