	thumb_func_start Entity3C_State8
Entity3C_State8:
	push {lr}
	add r2, r0, #0
	mov r0, #45
	strh r0, [r1, #0]
	mov r0, #9
	strb r0, [r2, #2]
	mov r0, #4
	ldrsb r0, [r1, r0]
	cmp r0, #4
	bgt _0801E78A
	add r1, r2, #0
	add r1, #47
	ldrb r0, [r1, #0]
	sub r0, #1
	b _0801E792
_0801E78A:
	add r1, r2, #0
	add r1, #47
	ldrb r0, [r1, #0]
	add r0, #1
_0801E792:
	strb r0, [r1, #0]
	add r2, r1, #0
	ldrb r1, [r2, #0]
	mov r0, #7
	and r0, r1
	strb r0, [r2, #0]
	pop {r0}
	bx r0
