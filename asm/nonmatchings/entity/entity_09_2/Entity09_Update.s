	thumb_func_start Entity09_Update
Entity09_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	add r2, sp, #24
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _080005CE
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_080005CE:
	ldr r1, _08000640
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _080005E8
	b _080006FA
_080005E8:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	mov r0, #0
	str r0, [sp, #12]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08000648
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _08000644
	and r0, r1
	b _0800064E
_08000640:
	.4byte gUnk_0824FF84
_08000644:
	.4byte 0xFFFE
_08000648:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0800064E:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08000676
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _0800067C
_08000676:
	ldrh r1, [r5, #2]
	ldr r0, _080006B4
	and r0, r1
_0800067C:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _080006FA
	ldr r2, [r4, #56]
	ldrh r1, [r2, #44]
	mov r6, #44
	ldrsh r0, [r2, r6]
	cmp r0, #0
	beq _0800069E
	sub r0, r1, #1
	strh r0, [r2, #44]
_0800069E:
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #0
	bgt _080006D2
	ldr r0, [r4, #56]
	ldr r1, [r0, #32]
	ldrb r0, [r4, #1]
	cmp r0, #10
	bne _080006B8
	mov r0, #9
	b _080006BA
_080006B4:
	.4byte 0xFFFD
_080006B8:
	mov r0, #1
_080006BA:
	strh r0, [r1, #0]
	strh r3, [r1, #30]
	mov r0, #0
	strh r0, [r2, #44]
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #16
	strb r0, [r4, #2]
_080006D2:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _080006FA
	ldrh r1, [r5, #2]
	mov r6, #128
	lsl r6, r6, #8
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	bne _080006FA
	add r0, r4, #0
	bl sub_080009A0
	ldrh r1, [r5, #2]
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
_080006FA:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
