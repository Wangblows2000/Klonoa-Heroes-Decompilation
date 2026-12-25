	thumb_func_start sub_08041810
sub_08041810:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	mov r10, r0
	mov r8, r1
	ldr r0, [r0, #72]
	ldr r1, _0804185C
	add r5, r0, #0
	and r5, r1
	asr r0, r0, #16
	and r0, r1
	add r7, r0, #2
	mov r0, r8
	cmp r0, #1
	bgt _08041838
	mov r1, #2
	mov r8, r1
_08041838:
	mov r4, r8
	sub r4, #2
	lsl r0, r4, #3
	add r0, #9
	str r0, [sp, #0]
	add r1, r0, #0
	add r0, r2, #0
	mul r0, r1
	add r1, r3, #0
	bl __divsi3
	add r6, r0, #0
	str r4, [sp, #12]
	ldr r2, [sp, #0]
	cmp r6, r2
	blt _08041860
	add r6, r2, #0
	b _08041866
_0804185C:
	.4byte 0xFFFF
_08041860:
	cmp r6, #0
	bge _08041866
	mov r6, #0
_08041866:
	mov r0, #31
	and r5, r0
	lsl r1, r5, #1
	and r7, r0
	lsl r0, r7, #6
	add r1, r1, r0
	ldr r3, _080418B8
	ldr r2, _080418BC
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	add r0, r0, r3
	mov r4, #224
	lsl r4, r4, #6
	add r1, r1, r4
	strh r1, [r0, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	ldrh r5, [r2, #0]
	mov r0, r8
	add r0, r5, r0
	str r0, [sp, #4]
	mov r4, r10
	ldr r1, [r4, #76]
	mov r0, #128
	lsl r0, r0, #17
	and r1, r0
	mov r9, r2
	cmp r1, #0
	beq _080418C4
	mov r0, #1
	neg r0, r0
	str r0, [sp, #8]
	mov r1, #128
	lsl r1, r1, #3
	mov r12, r1
	ldr r0, _080418C0
	add r0, r8
	add r0, r5, r0
	strh r0, [r2, #0]
	b _080418CC
_080418B8:
	.4byte gUnk_03003250
_080418BC:
	.4byte gUnk_03003654
_080418C0:
	.4byte 0xFFFF
_080418C4:
	mov r2, #1
	str r2, [sp, #8]
	mov r3, #0
	mov r12, r3
_080418CC:
	cmp r6, #3
	bgt _080418F0
	mov r4, r9
	ldrh r2, [r4, #0]
	lsl r2, r2, #1
	ldr r0, _080418EC
	add r2, r2, r0
	mov r3, r10
	add r3, #45
	mov r0, #0
	ldrsb r0, [r3, r0]
	lsl r0, r0, #12
	mov r4, #240
	lsl r4, r4, #1
	add r1, r4, r6
	b _0804190A
_080418EC:
	.4byte gUnk_03003250
_080418F0:
	mov r3, r9
	ldrh r2, [r3, #0]
	lsl r2, r2, #1
	ldr r4, _08041958
	add r2, r2, r4
	mov r3, r10
	add r3, #45
	mov r0, #0
	ldrsb r0, [r3, r0]
	lsl r0, r0, #12
	mov r1, #240
	lsl r1, r1, #1
	add r1, #4
_0804190A:
	orr r0, r1
	mov r1, r12
	orr r0, r1
	strh r0, [r2, #0]
	mov r10, r3
	mov r2, r9
	ldrh r0, [r2, #0]
	ldr r3, [sp, #8]
	add r0, r0, r3
	strh r0, [r2, #0]
	ldr r4, [sp, #0]
	sub r4, r4, r6
	str r4, [sp, #20]
	ldr r0, [sp, #4]
	add r0, #1
	str r0, [sp, #16]
	ldr r1, [sp, #12]
	cmp r1, #0
	ble _080419B4
	mov r3, #12
	mov r7, #0
	cmp r7, r1
	bcs _080419B4
	ldr r2, _08041958
	mov r8, r2
	mov r5, r9
	mov r4, r10
_08041940:
	cmp r6, r3
	ble _0804195C
	ldrh r0, [r5, #0]
	lsl r0, r0, #1
	add r0, r8
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #12
	mov r2, #240
	lsl r2, r2, #1
	add r2, #18
	b _08041976
_08041958:
	.4byte gUnk_03003250
_0804195C:
	add r0, r3, #0
	sub r0, #8
	cmp r6, r0
	bgt _08041980
	ldrh r0, [r5, #0]
	lsl r0, r0, #1
	add r0, r8
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #12
	mov r2, #240
	lsl r2, r2, #1
	add r2, #10
_08041976:
	orr r1, r2
	mov r2, r12
	orr r1, r2
	strh r1, [r0, #0]
	b _080419A2
_08041980:
	ldrh r2, [r5, #0]
	lsl r2, r2, #1
	add r2, r8
	str r2, [sp, #24]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #12
	sub r0, r6, r0
	add r0, #10
	mov r2, #240
	lsl r2, r2, #1
	add r0, r2, r0
	orr r1, r0
	mov r0, r12
	orr r1, r0
	ldr r2, [sp, #24]
	strh r1, [r2, #0]
_080419A2:
	add r3, #8
	ldrh r0, [r5, #0]
	ldr r1, [sp, #8]
	add r0, r0, r1
	strh r0, [r5, #0]
	add r7, #1
	ldr r2, [sp, #12]
	cmp r7, r2
	bcc _08041940
_080419B4:
	ldr r3, [sp, #20]
	cmp r3, #4
	ble _080419BC
	mov r3, #4
_080419BC:
	mov r4, r9
	ldrh r2, [r4, #0]
	lsl r2, r2, #1
	ldr r0, _08041A0C
	add r2, r2, r0
	mov r4, r10
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #12
	add r0, r3, #0
	sub r0, #9
	mov r3, #240
	lsl r3, r3, #1
	sub r0, r3, r0
	orr r1, r0
	mov r4, r12
	orr r4, r1
	strh r4, [r2, #0]
	mov r0, sp
	ldrh r1, [r0, #4]
	mov r0, r9
	strh r1, [r0, #0]
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r2, _08041A0C
	add r0, r0, r2
	ldr r1, _08041A10
	strh r1, [r0, #0]
	mov r3, sp
	ldrh r4, [r3, #16]
	mov r3, r9
	strh r4, [r3, #0]
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08041A0C:
	.4byte gUnk_03003250
_08041A10:
	.4byte 0xFFFF
