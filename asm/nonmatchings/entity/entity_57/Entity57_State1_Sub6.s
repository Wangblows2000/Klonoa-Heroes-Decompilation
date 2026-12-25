	thumb_func_start Entity57_State1_Sub6
Entity57_State1_Sub6:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #4
	mov r6, #7
	and r0, r6
	mov r1, #0
	ldrsh r2, [r4, r1]
	mov r1, sp
	mov r3, #32
	bl sub_08027B50
	ldr r0, [sp, #0]
	str r0, [r5, #16]
	mov r0, #32
	str r0, [r5, #20]
	ldr r0, [sp, #8]
	str r0, [r5, #24]
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080126F6
	ldrh r0, [r4, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r1, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	mov r0, #30
	strh r0, [r4, #0]
	strb r6, [r5, #3]
	mov r0, #215
	bl m4aSongNumStart
_080126F6:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
