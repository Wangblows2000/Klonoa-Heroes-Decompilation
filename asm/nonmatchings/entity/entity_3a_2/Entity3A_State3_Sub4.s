	thumb_func_start Entity3A_State3_Sub4
Entity3A_State3_Sub4:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	bl sub_080066B8
	mov r2, #0
	strb r0, [r5, #4]
	add r3, r4, #0
	add r3, #47
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #0
	ldrsb r1, [r3, r1]
	cmp r0, r1
	beq _0801B1A2
	str r2, [r4, #24]
	str r2, [r4, #20]
	str r2, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r3, r1]
	mov r2, #16
	bl sub_080347BC
	mov r0, #41
	strb r0, [r4, #3]
	mov r0, #5
	strb r0, [r5, #9]
	b _0801B1A6
_0801B1A2:
	mov r0, #5
	strb r0, [r4, #3]
_0801B1A6:
	pop {r4, r5}
	pop {r0}
	bx r0
