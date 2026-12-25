	thumb_func_start Entity3D_Update
Entity3D_Update:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r4, r0, #0
	ldr r6, [r4, #56]
	add r5, r4, #0
	add r5, #68
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08001990
	lsr r0, r1, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #12
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08001988
	ldr r1, [sp, #12]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _0800198E
_08001988:
	ldrh r1, [r5, #2]
	ldr r0, _080019EC
	and r0, r1
_0800198E:
	strh r0, [r5, #2]
_08001990:
	ldr r1, _080019F0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08001A38
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r0, [sp, #8]
	add r1, r4, #0
	add r1, #16
	mov r0, sp
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #12]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _080019F8
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _080019F4
	and r0, r1
	b _080019FE
	.align 2, 0
_080019EC:
	.4byte 0xFFDF
_080019F0:
	.4byte gUnk_0825000C
_080019F4:
	.4byte 0xFFFE
_080019F8:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_080019FE:
	strh r0, [r5, #2]
	ldrb r1, [r5, #5]
	mov r0, #5
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _08001A0E
	sub r0, r1, #1
	b _08001A10
_08001A0E:
	mov r0, #0
_08001A10:
	strb r0, [r5, #5]
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _08001A38
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _08001A38
	mov r0, #23
	strb r0, [r4, #2]
	ldrh r1, [r5, #2]
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	bl sub_08024060
_08001A38:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
