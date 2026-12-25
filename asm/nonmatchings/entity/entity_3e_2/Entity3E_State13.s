	thumb_func_start Entity3E_State13
Entity3E_State13:
	push {r4, r5, lr}
	add r2, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08011E1C
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r5, #12]
	mov r0, #14
	strb r0, [r2, #2]
_08011E1C:
	ldr r4, _08011E44
	mov r0, #0
	ldrsh r1, [r5, r0]
	mov r0, #30
	sub r0, r0, r1
	lsl r0, r0, #6
	mov r1, #30
	bl __divsi3
	mov r1, #255
	and r1, r0
	lsl r1, r1, #1
	add r1, r1, r4
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	strh r0, [r5, #12]
	pop {r4, r5}
	pop {r0}
	bx r0
_08011E44:
	.4byte gUnk_0806A82C
