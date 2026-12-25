	thumb_func_start Entity57_State1
Entity57_State1:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #16
	add r5, r0, #0
	add r6, r5, #0
	add r6, #68
	ldr r0, [r6, #4]
	add r0, #68
	mov r8, r0
	ldr r0, [r5, #56]
	mov r9, r0
	mov r2, r8
	ldrh r1, [r2, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _080128A8
	ldrh r1, [r6, #2]
	mov r3, #128
	lsl r3, r3, #7
	add r0, r3, #0
	orr r0, r1
	strh r0, [r6, #2]
_080128A8:
	ldrh r2, [r6, #2]
	mov r0, #193
	lsl r0, r0, #8
	and r0, r2
	mov r1, #128
	lsl r1, r1, #1
	cmp r0, r1
	bne _080128F8
	lsr r0, r2, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #12
	add r0, r5, #0
	bl sub_08024218
	add r2, r0, #0
	cmp r2, #0
	beq _080128F0
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _080128E8
	add r7, r2, #4
	mov r4, #7
_080128DA:
	add r0, r7, #0
	mov r1, #0
	bl sub_08013BB4
	sub r4, #1
	cmp r4, #0
	bge _080128DA
_080128E8:
	ldrh r1, [r6, #2]
	mov r0, #32
	orr r0, r1
	b _080128F6
_080128F0:
	ldrh r1, [r6, #2]
	ldr r0, _08012934
	and r0, r1
_080128F6:
	strh r0, [r6, #2]
_080128F8:
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08012938
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r5, #8]
	ldr r2, [r5, #20]
	add r1, r1, r2
	str r1, [sp, #4]
	ldr r1, [r5, #12]
	ldr r2, [r5, #24]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006ED4
	cmp r0, #1
	bgt _08012942
	ldr r0, [sp, #0]
	str r0, [r5, #4]
	ldr r0, [sp, #4]
	str r0, [r5, #8]
	ldr r0, [sp, #8]
	str r0, [r5, #12]
	b _08012942
	.align 2, 0
_08012934:
	.4byte 0xFFDF
_08012938:
	add r0, r5, #4
	add r1, r5, #0
	add r1, #16
	bl sub_08007624
_08012942:
	ldrb r0, [r5, #1]
	cmp r0, #87
	beq _0801294C
	cmp r0, #155
	bne _08012954
_0801294C:
	mov r4, r8
	ldrb r0, [r4, #6]
	lsr r1, r0, #4
	b _0801295C
_08012954:
	mov r1, r8
	ldrb r0, [r1, #6]
	lsl r0, r0, #28
	lsr r1, r0, #28
_0801295C:
	ldrb r0, [r6, #12]
	cmp r0, r1
	beq _080129FA
	strb r1, [r6, #12]
	cmp r1, #5
	bhi _08012990
	lsl r0, r1, #2
	ldr r1, _08012974
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08012974:
	.4byte _08012978
_08012978:
	.4byte _08012990
	.4byte _08012994
	.4byte _080129A4
	.4byte _080129C4
	.4byte _080129FA
	.4byte _080129D6
_08012990:
	mov r0, #11
	b _080129B2
_08012994:
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080129B4
	mov r0, #4
	b _080129B2
_080129A4:
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080129B4
	mov r0, #2
_080129B2:
	strb r0, [r5, #3]
_080129B4:
	ldrh r1, [r6, #2]
	ldr r0, _080129C0
	and r0, r1
	strh r0, [r6, #2]
	b _080129FA
	.align 2, 0
_080129C0:
	.4byte 0xFEFF
_080129C4:
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080129FA
	mov r0, #5
	strb r0, [r5, #3]
	b _080129FA
_080129D6:
	mov r0, #2
	strb r0, [r5, #2]
	mov r0, #1
	strb r0, [r5, #3]
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _08012A4E
	ldr r1, [r6, #4]
	ldr r0, [r1, #4]
	str r0, [r5, #4]
	ldr r0, [r1, #8]
	str r0, [r5, #8]
	ldr r0, [r1, #12]
	str r0, [r5, #12]
	b _08012A4E
_080129FA:
	ldr r1, _08012A5C
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08012A4E
	ldrh r1, [r6, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r1, r0, #16
	cmp r1, #0
	bne _08012A4E
	mov r3, r9
	mov r4, #0
	ldrsh r0, [r3, r4]
	cmp r0, #0
	bgt _08012A3C
	strh r1, [r3, #44]
	mov r0, #9
	strb r0, [r5, #3]
	ldrh r1, [r6, #2]
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
_08012A3C:
	mov r0, r9
	ldrh r1, [r0, #44]
	mov r2, #44
	ldrsh r0, [r0, r2]
	cmp r0, #0
	ble _08012A4E
	sub r0, r1, #1
	mov r3, r9
	strh r0, [r3, #44]
_08012A4E:
	add sp, #16
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08012A5C:
	.4byte gUnk_08250790
