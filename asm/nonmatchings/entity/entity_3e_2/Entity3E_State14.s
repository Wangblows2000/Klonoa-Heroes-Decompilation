	thumb_func_start Entity3E_State14
Entity3E_State14:
	ldrh r3, [r1, #2]
	ldr r2, _08011E74
	and r2, r3
	strh r2, [r1, #2]
	ldrb r3, [r1, #6]
	mov r2, #16
	neg r2, r2
	and r2, r3
	mov r3, #2
	orr r2, r3
	mov r3, #15
	and r2, r3
	mov r3, #32
	orr r2, r3
	strb r2, [r1, #6]
	mov r2, #6
	strb r2, [r0, #2]
	mov r2, #5
	strb r2, [r0, #3]
	mov r0, #30
	strh r0, [r1, #0]
	bx lr
_08011E74:
	.4byte 0xFFBF
