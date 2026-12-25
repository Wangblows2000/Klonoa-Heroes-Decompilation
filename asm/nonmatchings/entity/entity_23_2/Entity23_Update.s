	thumb_func_start Entity23_Update
Entity23_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08016B1A
	add r2, sp, #24
	add r0, r5, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _08016B1A
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08016B1A
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08016B1A:
	ldr r1, _08016B8C
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _08016B34
	b _08016C84
_08016B34:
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
	add r0, r5, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08016B94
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
	ldrh r1, [r4, #2]
	ldr r0, _08016B90
	and r0, r1
	b _08016B9A
_08016B8C:
	.4byte gUnk_0825097C
_08016B90:
	.4byte 0xFFFE
_08016B94:
	ldrh r1, [r4, #2]
	mov r0, #1
	orr r0, r1
_08016B9A:
	strh r0, [r4, #2]
	add r0, r5, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	add r0, r5, #0
	bl sub_08016574
	cmp r0, #0
	beq _08016BB8
	ldrh r1, [r4, #2]
	mov r0, #4
	orr r0, r1
	b _08016BBE
_08016BB8:
	ldrh r1, [r4, #2]
	ldr r0, _08016BDC
	and r0, r1
_08016BBE:
	strh r0, [r4, #2]
	ldrh r0, [r4, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08016BE0
	ldrh r1, [r4, #2]
	mov r0, #2
	orr r0, r1
	b _08016BE6
_08016BDC:
	.4byte 0xFFFB
_08016BE0:
	ldrh r1, [r4, #2]
	ldr r0, _08016BFC
	and r0, r1
_08016BE6:
	strh r0, [r4, #2]
	bl sub_0803DF94
	cmp r0, #0
	bne _08016C00
	ldrh r1, [r4, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r0, r1
	b _08016C06
_08016BFC:
	.4byte 0xFFFD
_08016C00:
	ldrh r1, [r4, #2]
	ldr r0, _08016C8C
	and r0, r1
_08016C06:
	strh r0, [r4, #2]
	ldrh r1, [r4, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _08016C84
	ldr r2, [r5, #56]
	ldrh r1, [r2, #44]
	mov r6, #44
	ldrsh r0, [r2, r6]
	cmp r0, #0
	beq _08016C26
	sub r0, r1, #1
	strh r0, [r2, #44]
_08016C26:
	ldrh r1, [r4, #2]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r1, r0, #16
	cmp r1, #0
	bne _08016C4A
	mov r6, #0
	ldrsh r0, [r2, r6]
	cmp r0, #0
	bgt _08016C4A
	strh r1, [r2, #44]
	ldrh r0, [r4, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #16
	strb r0, [r5, #2]
_08016C4A:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08016C84
	ldrh r1, [r4, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08016C64
	ldrh r0, [r4, #6]
	strh r0, [r2, #0]
_08016C64:
	ldrh r1, [r4, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	ldr r0, [r4, #8]
	cmp r0, #0
	beq _08016C7E
	bl sub_080344B0
	mov r0, #0
	str r0, [r4, #8]
_08016C7E:
	add r0, r5, #0
	bl sub_080009A0
_08016C84:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08016C8C:
	.4byte 0xFEFF
