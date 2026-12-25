	thumb_func_start Entity3F_State3_Sub6
Entity3F_State3_Sub6:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r4, r1, #0
	add r0, r4, #0
	bl sub_0800F37C
	add r5, r0, #0
	cmp r5, #0
	beq _0800FF2A
	mov r7, #255
_0800FEE8:
	bl sub_08054DF8
	strb r0, [r4, #4]
	ldrb r0, [r4, #4]
	ldrb r1, [r5, #4]
	sub r0, r0, r1
	and r0, r7
	sub r0, #9
	cmp r0, #238
	bhi _0800FEE8
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	mov r0, #0
	strb r0, [r4, #5]
	bl sub_08054DF8
	mov r1, #31
	and r0, r1
	add r0, #180
	strh r0, [r4, #0]
	add r0, r6, #0
	bl sub_08006718
	strb r0, [r4, #6]
	mov r0, #7
	strb r0, [r6, #3]
_0800FF2A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
