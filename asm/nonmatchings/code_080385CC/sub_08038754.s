	thumb_func_start sub_08038754
sub_08038754:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, _0803877C
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r5, [r0, #0]
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _080387AC
	str r1, [r4, #68]
	ldr r0, [r4, #76]
	cmp r0, #1
	bne _08038780
	mov r0, #60
	b _08038782
	.align 2, 0
_0803877C:
	.4byte gUnk_03003670
_08038780:
	mov r0, #120
_08038782:
	str r0, [r4, #72]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	mov r1, #8
	orr r0, r1
	str r0, [r2, #44]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	mov r0, #110
	bl sub_08065D44
_080387AC:
	pop {r4, r5}
	pop {r0}
	bx r0
