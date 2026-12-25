	thumb_func_start Entity3A_State3_Sub27
Entity3A_State3_Sub27:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #6]
	sub r0, #1
	strh r0, [r4, #6]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801B7F0
	ldrh r1, [r4, #2]
	ldr r0, _0801B7F8
	and r0, r1
	strh r0, [r4, #2]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #16
	bl sub_080347BC
	mov r0, #20
	strh r0, [r4, #0]
	mov r0, #40
	strb r0, [r5, #3]
	mov r0, #2
	strb r0, [r4, #9]
_0801B7F0:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801B7F8:
	.4byte 0xFFDF
