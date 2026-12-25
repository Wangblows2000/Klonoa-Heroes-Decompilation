	thumb_func_start sub_08021240
sub_08021240:
	push {r4, lr}
	sub sp, #4
	ldr r4, _080212E4
	mov r0, #203
	lsl r0, r0, #3
	add r1, r4, r0
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r1, #0]
	ldr r1, _080212E8
	mov r0, #20
	ldrsb r0, [r4, r0]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrh r0, [r4, #16]
	sub r0, #1
	strh r0, [r4, #16]
	ldrh r0, [r4, #18]
	add r0, #1
	strh r0, [r4, #18]
	mov r2, #16
	ldrsh r1, [r4, r2]
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #18
	ldrsh r2, [r4, r0]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #3
	bl sub_08025FA8
	mov r0, #20
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _080212F0
	mov r0, #27
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _080212EC
	mov r0, #28
	ldrsb r0, [r4, r0]
	lsl r0, r0, #1
	add r1, r4, #0
	add r1, #40
	add r0, r0, r1
	mov r2, #0
	ldrsh r1, [r0, r2]
	mov r0, #30
	ldrsb r0, [r4, r0]
	lsl r0, r0, #1
	lsl r1, r1, #7
	add r0, r0, r1
	add r1, r4, #0
	add r1, #64
	add r0, r0, r1
	mov r1, #0
	ldrsh r0, [r0, r1]
	ldr r1, [r4, #4]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	mov r1, sp
	mov r0, #82
	strb r0, [r1, #0]
	lsr r0, r2, #24
	add r0, #48
	strb r0, [r1, #1]
	lsr r0, r2, #16
	add r0, #48
	strb r0, [r1, #2]
	mov r0, sp
	add r2, #48
	strb r2, [r0, #3]
	bl sub_0804F394
	b _080212F0
_080212E4:
	.4byte gUnk_020316C0
_080212E8:
	.4byte gUnk_08250DD4
_080212EC:
	bl sub_0804F360
_080212F0:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
