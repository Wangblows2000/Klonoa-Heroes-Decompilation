	thumb_func_start sub_0804828C
sub_0804828C:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r6, r0, #0
	add r7, r1, #0
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	bne _080482A2
	mov r0, #0
	b _08048358
_080482A2:
	add r0, r5, #0
	bl sub_08052FE0
	bl sub_08052684
	add r4, r0, #0
	bl sub_08034460
	add r2, r0, #0
	cmp r4, #0
	beq _080482BC
	cmp r2, #0
	bne _080482CC
_080482BC:
	add r0, r2, #0
	bl sub_080344B0
	add r0, r4, #0
	bl sub_080526B4
	mov r0, #0
	b _08048358
_080482CC:
	str r4, [r5, #56]
	mov r0, #0
	str r0, [sp, #8]
	ldr r1, _08048360
	add r0, sp, #8
	str r0, [r1, #0]
	str r4, [r1, #4]
	ldr r0, _08048364
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	str r2, [r5, #52]
	mov r1, #1
	strb r1, [r5, #0]
	mov r0, #5
	strb r0, [r5, #1]
	ldr r0, _08048368
	str r0, [r5, #60]
	add r0, r5, #0
	add r0, #45
	strb r7, [r0, #0]
	mov r2, #1
	strh r1, [r4, #0]
	strh r1, [r4, #2]
	ldr r1, [r6, #56]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	str r0, [r4, #8]
	ldrh r0, [r1, #20]
	strh r0, [r4, #20]
	ldrh r0, [r1, #22]
	strh r0, [r4, #22]
	ldrh r0, [r1, #24]
	strh r0, [r4, #24]
	ldrh r0, [r1, #26]
	strh r0, [r4, #26]
	ldr r0, [r1, #32]
	str r0, [r4, #32]
	add r0, r1, #0
	add r0, #38
	strb r2, [r0, #0]
	str r6, [r5, #80]
	add r1, #39
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r0, sp
	bl sub_08059748
	mov r0, sp
	mov r1, #0
	bl sub_080595A4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r0, [r5, #52]
	add r2, r7, #0
	bl sub_08034C00
	ldr r0, [r5, #52]
	ldrb r1, [r6, #1]
	bl sub_08034CE4
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r5, #48]
	add r0, r5, #0
_08048358:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08048360:
	.4byte 0x40000D4
_08048364:
	.4byte 0x85000012
_08048368:
	.4byte sub_08048244
