	thumb_func_start sub_0805113C
sub_0805113C:
	push {r4, r5, r6, r7, lr}
	sub sp, #16
	mov r12, r0
	add r4, r1, #0
	add r1, r2, #0
	add r7, r3, #0
	ldr r5, _08051154
	ldr r0, [r5, #8]
	cmp r0, #0
	bne _08051158
	mov r0, #0
	b _080511D8
_08051154:
	.4byte gUnk_0300367C
_08051158:
	add r6, r0, #0
	cmp r1, #7
	bhi _08051188
	ldr r3, _08051184
	lsl r2, r1, #1
	add r2, r2, r1
	lsl r2, r2, #2
	add r1, r2, r3
	ldr r0, [r4, #0]
	ldr r1, [r1, #0]
	add r0, r0, r1
	asr r0, r0, #8
	str r0, [sp, #4]
	ldr r0, [r4, #4]
	asr r0, r0, #8
	str r0, [sp, #8]
	add r3, #8
	add r2, r2, r3
	ldr r0, [r4, #8]
	ldr r1, [r2, #0]
	add r0, r0, r1
	b _08051196
_08051184:
	.4byte gUnk_0806A63C
_08051188:
	ldr r0, [r4, #0]
	asr r0, r0, #8
	str r0, [sp, #4]
	ldr r0, [r4, #4]
	asr r0, r0, #8
	str r0, [sp, #8]
	ldr r0, [r4, #8]
_08051196:
	asr r0, r0, #8
	str r0, [sp, #12]
	ldr r3, [sp, #4]
	cmp r3, #0
	blt _080511B6
	mov r1, #16
	ldrsh r0, [r5, r1]
	cmp r3, r0
	bge _080511B6
	ldr r1, [sp, #12]
	cmp r1, #0
	blt _080511B6
	mov r2, #18
	ldrsh r0, [r5, r2]
	cmp r1, r0
	blt _080511BA
_080511B6:
	mov r0, #1
	b _080511D8
_080511BA:
	asr r3, r3, #5
	asr r1, r1, #5
	ldrh r0, [r5, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r6, r0
	ldrb r0, [r0, #0]
	str r0, [r7, #0]
	str r1, [sp, #0]
	mov r1, r12
	add r2, sp, #4
	bl sub_08051058
_080511D8:
	add sp, #16
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
