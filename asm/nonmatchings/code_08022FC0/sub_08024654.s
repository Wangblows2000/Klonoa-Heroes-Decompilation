	thumb_func_start sub_08024654
sub_08024654:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r7, r0, #0
	add r4, r1, #0
	mov r8, r2
	cmp r4, #0
	beq _08024672
	mov r0, #30
	ldrsh r1, [r4, r0]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _080246B0
_08024672:
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	beq _080246B0
	add r0, r5, #0
	bl sub_08052FE0
	bl sub_08052684
	add r6, r0, #0
	str r6, [r5, #56]
	cmp r6, #0
	beq _080246B0
	mov r0, #0
	str r0, [sp, #0]
	ldr r0, _080246B4
	mov r1, sp
	str r1, [r0, #0]
	str r6, [r0, #4]
	ldr r1, _080246B8
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	bl sub_08034460
	str r0, [r5, #52]
	cmp r0, #0
	bne _080246BC
	ldr r0, [r5, #56]
	bl sub_080526B4
_080246B0:
	mov r0, #0
	b _0802475A
_080246B4:
	.4byte 0x40000D4
_080246B8:
	.4byte 0x85000012
_080246BC:
	mov r0, #3
	strb r0, [r5, #0]
	strb r7, [r5, #1]
	ldr r0, _08024768
	str r0, [r5, #60]
	ldr r0, _0802476C
	str r0, [r5, #64]
	add r0, r5, #0
	add r1, r4, #0
	bl sub_0802409C
	ldrb r2, [r5, #1]
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08024114
	ldrb r0, [r5, #1]
	bl sub_08027CF4
	lsl r0, r0, #24
	lsr r2, r0, #24
	ldr r1, [r5, #48]
	mov r0, #128
	lsl r0, r0, #16
	orr r1, r0
	str r1, [r5, #48]
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _08024700
	mov r0, #128
	lsl r0, r0, #4
	orr r1, r0
	str r1, [r5, #48]
_08024700:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _08024712
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #3
	orr r0, r1
	str r0, [r5, #48]
_08024712:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _08024724
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #2
	orr r0, r1
	str r0, [r5, #48]
_08024724:
	cmp r4, #0
	beq _0802472C
	ldrh r0, [r4, #30]
	strh r0, [r6, #0]
_0802472C:
	ldr r4, [r5, #52]
	ldrb r0, [r5, #1]
	bl sub_08027CC0
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	ldrb r2, [r5, #1]
	add r0, r4, #0
	bl sub_08034BF8
	ldr r4, [r5, #52]
	ldrb r0, [r5, #1]
	bl sub_08027CA8
	add r1, r0, #0
	lsl r1, r1, #24
	lsr r1, r1, #24
	add r0, r4, #0
	mov r2, r8
	bl sub_08034C6C
	add r0, r5, #0
_0802475A:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08024768:
	.4byte sub_080249C8
_0802476C:
	.4byte sub_08024D80
