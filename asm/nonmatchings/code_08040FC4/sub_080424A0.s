	thumb_func_start sub_080424A0
sub_080424A0:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08042526
	bl sub_08052FE0
	mov r3, #0
	mov r0, #15
	strb r0, [r4, #0]
	mov r0, #1
	strb r0, [r4, #1]
	ldr r0, _080424EC
	str r0, [r4, #60]
	add r0, r4, #0
	add r0, #45
	strb r3, [r0, #0]
	ldrb r0, [r5, #1]
	sub r0, #48
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	ldrb r0, [r5, #2]
	sub r0, #48
	add r2, r4, #0
	add r2, #46
	strb r0, [r2, #0]
	ldrb r0, [r5, #2]
	cmp r0, #48
	bne _080424F0
	mov r0, #12
	strb r0, [r4, #2]
	mov r0, #20
	str r0, [r4, #76]
	str r3, [r4, #80]
	b _08042518
_080424EC:
	.4byte sub_08042414
_080424F0:
	strb r3, [r4, #2]
	mov r0, #7
	str r0, [r4, #76]
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	sub r1, #1
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	sub r2, #1
	ldr r3, _0804252C
	lsl r0, r1, #1
	add r0, r0, r1
	add r0, r0, r2
	lsl r0, r0, #2
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	str r0, [r4, #80]
_08042518:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	bl sub_08041D9C
_08042526:
	pop {r4, r5}
	pop {r0}
	bx r0
_0804252C:
	.4byte gUnk_08069D44
