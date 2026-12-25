	thumb_func_start EntityA3_Update
EntityA3_Update:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r0, [r5, #8]
	ldrh r1, [r0, #0]
	ldr r0, _0800BC14
	cmp r1, r0
	beq _0800BC18
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	b _0800BCE0
_0800BC14:
	.4byte 0x3903
_0800BC18:
	ldrh r0, [r5, #2]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r0, r4, #0
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800BC34
	ldrh r1, [r5, #2]
	mov r0, #8
	orr r0, r1
	b _0800BC3A
_0800BC34:
	ldrh r1, [r5, #2]
	ldr r0, _0800BCA8
	and r0, r1
_0800BC3A:
	strh r0, [r5, #2]
	ldr r1, _0800BCAC
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0800BCE0
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	bne _0800BCBE
	add r0, r4, #0
	add r0, #16
	bl sub_08007A34
	mov r1, sp
	mov r2, #24
	mov r3, #1
	bl sub_08027B50
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	ldr r1, [sp, #0]
	add r0, r0, r1
	ldr r1, [r4, #12]
	ldr r2, [r4, #24]
	add r1, r1, r2
	ldr r2, [sp, #8]
	add r1, r1, r2
	bl sub_08006ED4
	cmp r0, #0
	bne _0800BCB4
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0800BCB0
	and r0, r1
	strh r0, [r5, #2]
	b _0800BCCE
_0800BCA8:
	.4byte 0xFFF7
_0800BCAC:
	.4byte gUnk_0825042C
_0800BCB0:
	.4byte 0xFFFE
_0800BCB4:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
	strh r0, [r5, #2]
	b _0800BCCE
_0800BCBE:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
_0800BCCE:
	ldr r0, [r4, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _0800BCE0
	add r0, r4, #0
	add r1, r5, #0
	bl EntityA3_State3
_0800BCE0:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
