	thumb_func_start Entity11_State11
Entity11_State11:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r5, r0, #0
	add r4, r1, #0
	ldr r6, [r4, #12]
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	ldr r1, [r6, #4]
	cmp r1, #0
	ble _080083DC
	ldr r7, [r6, #12]
	cmp r7, #0
	ble _080083DC
	ldr r0, [r6, #56]
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	ble _080083DC
	ldr r3, [r5, #4]
	sub r1, r1, r3
	mov r8, r1
	ldr r2, [r5, #8]
	ldr r0, _080083C0
	add r1, r2, r0
	ldr r0, [r6, #8]
	sub r0, r0, r1
	mov r12, r0
	ldr r0, [r5, #12]
	sub r7, r7, r0
	mov r1, #128
	lsl r1, r1, #1
	mov r9, r1
	mov r1, r8
	add r1, r9
	mov r4, #128
	lsl r4, r4, #2
	mov r10, r0
	cmp r1, r4
	bhi _080083C4
	mov r0, #128
	lsl r0, r0, #1
	add r0, r12
	cmp r0, r4
	bhi _080083C4
	mov r1, r9
	add r0, r7, r1
	cmp r0, r4
	bhi _080083C4
	mov r0, #12
	strb r0, [r5, #2]
	ldr r0, [r6, #4]
	str r0, [r5, #4]
	ldr r0, [r6, #8]
	mov r2, #168
	lsl r2, r2, #5
	add r0, r0, r2
	str r0, [r5, #8]
	ldr r0, [r6, #12]
	str r0, [r5, #12]
	b _08008406
_080083C0:
	.4byte 0xFFFFEB00
_080083C4:
	mov r1, r8
	asr r0, r1, #3
	add r0, r3, r0
	str r0, [r5, #4]
	mov r1, r12
	asr r0, r1, #3
	add r0, r2, r0
	str r0, [r5, #8]
	asr r0, r7, #3
	add r0, r10
	str r0, [r5, #12]
	b _08008406
_080083DC:
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	mov r0, #0
	strh r0, [r4, #0]
	strh r0, [r4, #4]
	ldrh r2, [r4, #2]
	ldr r1, _0800841C
	and r1, r2
	strh r0, [r4, #6]
	mov r0, #120
	strh r0, [r4, #10]
	mov r0, #8
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #1
	strb r0, [r5, #2]
_08008406:
	add r0, r6, #0
	bl sub_0803F43C
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800841C:
	.4byte 0xFFDF
