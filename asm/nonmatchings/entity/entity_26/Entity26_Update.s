	thumb_func_start Entity26_Update
Entity26_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r5, r0, #0
	ldr r0, [r5, #76]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _0800D6C8
	add r2, sp, #24
	add r0, r5, #0
	mov r1, #0
	bl sub_08024218
	add r6, r0, #0
	cmp r6, #0
	beq _0800D6C8
	ldr r0, [r5, #76]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	beq _0800D68A
	add r4, r5, #0
	add r4, #47
	mov r7, #0
	ldrsb r7, [r4, r7]
	ldr r0, [sp, #24]
	strb r0, [r4, #0]
	add r0, r5, #0
	mov r1, #10
	bl sub_080241B8
	add r0, r5, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800D686
	ldr r2, [r5, #80]
	lsl r2, r2, #1
	add r2, #180
	ldr r1, [sp, #24]
	add r0, r6, #0
	mov r3, #180
	bl sub_0804779C
_0800D686:
	strb r7, [r4, #0]
	b _0800D696
_0800D68A:
	ldr r1, [sp, #24]
	add r0, r6, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
_0800D696:
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0800D6C8
	ldr r1, [r5, #76]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0800D6B6
	mov r0, #33
	neg r0, r0
	and r1, r0
	str r1, [r5, #76]
	mov r0, #1
	strb r0, [r5, #2]
_0800D6B6:
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #1
	mov r3, #2
	bl sub_08024D98
_0800D6C8:
	ldr r1, _0800D754
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r5, #0
	bl _call_via_r1
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _0800D6E0
	b _0800D80C
_0800D6E0:
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #20]
	ldr r1, [r5, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r0, sp
	bl sub_08007A34
	str r0, [sp, #24]
	add r4, sp, #12
	add r1, r4, #0
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r5, #4]
	ldr r0, [sp, #0]
	add r1, r1, r0
	ldr r0, [sp, #12]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	ldr r1, [r4, #8]
	add r1, r1, r0
	str r1, [r4, #8]
	ldr r0, [sp, #12]
	bl sub_08006E9C
	add r2, r0, #0
	cmp r2, #0
	bne _0800D758
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
	ldr r0, [r5, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _0800D75E
	.align 2, 0
_0800D754:
	.4byte gUnk_082504AC
_0800D758:
	ldr r0, [r5, #76]
	mov r1, #1
	orr r0, r1
_0800D75E:
	str r0, [r5, #76]
	ldr r1, [r5, #76]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _0800D776
	add r0, r5, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	b _0800D7A4
_0800D776:
	mov r0, #1
	and r1, r0
	cmp r1, #0
	beq _0800D7A4
	ldr r0, [sp, #12]
	asr r0, r0, #8
	str r0, [sp, #12]
	ldr r0, [r4, #4]
	asr r0, r0, #8
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	asr r0, r0, #8
	str r0, [r4, #8]
	ldr r1, [r5, #72]
	add r0, r4, #0
	bl sub_08006ACC
	lsl r0, r0, #24
	lsr r0, r0, #24
	str r0, [r5, #72]
	mov r0, #200
	bl m4aSongNumStart
_0800D7A4:
	ldr r1, [r5, #76]
	mov r4, #2
	and r1, r4
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0800D7BA
	ldr r0, [r5, #76]
	orr r0, r4
	b _0800D7C2
_0800D7BA:
	ldr r0, [r5, #76]
	mov r1, #3
	neg r1, r1
	and r0, r1
_0800D7C2:
	str r0, [r5, #76]
	ldr r2, [r5, #76]
	mov r4, #128
	lsl r4, r4, #8
	and r2, r4
	cmp r2, #0
	bne _0800D80C
	ldr r1, [r5, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _0800D7E0
	sub r0, r3, #1
	strh r0, [r1, #44]
_0800D7E0:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _0800D7F4
	strh r2, [r1, #44]
	ldr r0, [r5, #76]
	orr r0, r4
	str r0, [r5, #76]
	mov r0, #18
	strb r0, [r5, #2]
_0800D7F4:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0800D80C
	ldr r0, [r5, #76]
	orr r0, r4
	str r0, [r5, #76]
	add r0, r5, #0
	bl sub_080009A0
_0800D80C:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
