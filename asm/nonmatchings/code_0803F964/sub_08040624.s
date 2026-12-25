	thumb_func_start sub_08040624
sub_08040624:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r6, r3, #0
	ldr r0, [r4, #56]
	ldr r3, [r0, #32]
	ldr r0, _0804067C
	mov r12, r0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r1, r0, #16
	mov r0, r12
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #8
	orr r1, r0
	mov r0, r12
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	orr r1, r0
	str r2, [r3, #12]
	ldr r0, _08040680
	cmp r1, r0
	bhi _0804068C
	sub r0, #5
	cmp r1, r0
	bcs _080406B8
	ldr r0, _08040684
	cmp r1, r0
	bcc _080406D4
	add r0, #5
	cmp r1, r0
	bls _080406B8
	ldr r0, _08040688
	cmp r1, r0
	bhi _080406D4
	sub r0, #2
	b _080406B4
_0804067C:
	.4byte gUnk_03003670
_08040680:
	.4byte 0x30606
_08040684:
	.4byte 0x10501
_08040688:
	.4byte 0x30406
_0804068C:
	ldr r0, _080406A4
	cmp r1, r0
	bhi _080406AC
	sub r0, #2
	cmp r1, r0
	bcs _080406B8
	ldr r0, _080406A8
	cmp r1, r0
	bhi _080406D4
	sub r0, #9
	b _080406B4
	.align 2, 0
_080406A4:
	.4byte 0x70207
_080406A8:
	.4byte 0x3070A
_080406AC:
	ldr r0, _080406D0
	cmp r1, r0
	bhi _080406D4
	sub r0, #4
_080406B4:
	cmp r1, r0
	bcc _080406D4
_080406B8:
	str r6, [r3, #8]
	bl sub_0805347C
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, #192
	lsl r2, r2, #20
	orr r1, r2
	str r1, [r0, #44]
	mov r0, #1
	b _080406DC
	.align 2, 0
_080406D0:
	.4byte 0xD0105
_080406D4:
	str r5, [r3, #8]
	bl sub_0805346C
	mov r0, #0
_080406DC:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
