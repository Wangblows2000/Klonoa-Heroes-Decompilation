	thumb_func_start Entity5F_State3
Entity5F_State3:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _08021F20
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #3
	mov r3, #2
	bl sub_08027B50
	b _08021F38
_08021F20:
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #1
	mov r3, #2
	bl sub_08027B50
_08021F38:
	add r0, r4, #0
	bl sub_08024DE0
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #63
	and r0, r1
	add r0, #60
	bl sub_08024E28
	str r0, [r5, #68]
	mov r0, #4
	strb r0, [r5, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
