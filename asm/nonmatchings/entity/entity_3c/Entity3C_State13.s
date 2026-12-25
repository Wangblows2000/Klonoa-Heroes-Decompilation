	thumb_func_start Entity3C_State13
Entity3C_State13:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E9FC
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
	mov r0, #14
	strb r0, [r6, #2]
	mov r0, #180
	strh r0, [r5, #0]
	mov r0, #16
	strb r0, [r5, #6]
_0801E9FC:
	ldrh r1, [r5, #0]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	bne _0801EA18
	add r4, r6, #4
	bl sub_08054DF8
	mov r2, #255
	and r2, r0
	add r0, r6, #0
	add r1, r4, #0
	bl sub_0801F234
_0801EA18:
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0801EA2E
	mov r0, #0
	strh r0, [r5, #0]
	strb r0, [r5, #6]
	mov r0, #17
	strb r0, [r6, #2]
_0801EA2E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
