	thumb_func_start Entity3D_State11
Entity3D_State11:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	add r5, r0, #0
	mov r10, r1
	mov r2, #8
	ldrsh r0, [r1, r2]
	cmp r0, #30
	bne _080013BC
	ldr r0, [r5, #8]
	mov r1, #192
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r4, _08001484
	add r6, r5, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #4
	add r0, r0, r4
	ldr r1, [r0, #0]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #4
	add r1, r4, #4
	add r0, r0, r1
	ldr r1, [r0, #0]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08001C4C
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #4
	add r1, r4, #0
	add r1, #8
	add r0, r0, r1
	ldr r1, [r0, #0]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #4
	add r4, #12
	add r0, r0, r4
	ldr r1, [r0, #0]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08001C4C
_080013BC:
	mov r2, r10
	ldrh r0, [r2, #8]
	sub r0, #1
	strh r0, [r2, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08001474
	add r0, r5, #0
	add r0, #28
	add r1, r5, #4
	add r2, sp, #24
	bl sub_08053200
	sub r7, r0, #2
	mov r0, #7
	and r7, r0
	lsl r7, r7, #5
	mov r6, #10
	neg r6, r6
	add r4, sp, #12
	ldr r0, _08001488
	mov r9, r0
	mov r1, #255
	mov r8, r1
_080013EC:
	add r2, r7, r6
	add r0, r2, #0
	add r0, #64
	mov r1, r8
	and r0, r1
	lsl r0, r0, #1
	add r0, r9
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #2
	add r0, r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [sp, #12]
	mov r0, #0
	str r0, [r4, #4]
	mov r0, r8
	and r2, r0
	lsl r2, r2, #1
	add r2, r9
	ldrh r1, [r2, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #2
	add r0, r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #8]
	ldr r0, [sp, #12]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #1
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #8]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #1
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldrb r2, [r5, #1]
	mov r0, sp
	add r1, r4, #0
	bl sub_08001B04
	mov r0, #172
	bl m4aSongNumStart
	add r6, #10
	cmp r6, #10
	ble _080013EC
	mov r0, #60
	mov r2, r10
	strh r0, [r2, #0]
	mov r0, #22
	strb r0, [r5, #2]
	mov r0, #2
	strb r0, [r5, #3]
_08001474:
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08001484:
	.4byte gUnk_08068064
_08001488:
	.4byte gUnk_0806A82C
