	thumb_func_start sub_08007624
sub_08007624:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #0]
	ldr r1, [r4, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #4]
	ldr r1, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #8]
	ldr r1, [r4, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08006F0C
	add r7, r0, #0
	cmp r7, #0
	beq _08007702
	ldr r3, [r4, #8]
	cmp r7, #1
	bne _08007676
_08007658:
	ldr r0, [r5, #0]
	str r0, [sp, #0]
	ldr r1, [r5, #8]
	add r1, r1, r3
	str r1, [sp, #8]
	bl sub_08006E9C
	cmp r0, #0
	beq _08007702
	ldr r0, [r5, #0]
	ldr r1, [r4, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r5, #8]
	b _080076F8
_08007676:
	cmp r7, #2
	bne _08007696
	ldr r1, [r4, #0]
	add r0, r1, r3
	cmp r0, #0
	ble _08007658
	add r0, #1
	lsr r2, r0, #31
	add r2, r0, r2
	asr r2, r2, #1
	sub r1, r1, r2
	ldr r0, [r5, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	sub r2, r3, r2
	b _080076F4
_08007696:
	cmp r7, #3
	bne _080076B6
	ldr r1, [r4, #0]
	sub r0, r3, r1
	cmp r0, #0
	ble _08007658
	add r0, #1
	lsr r2, r0, #31
	add r2, r0, r2
	asr r2, r2, #1
	add r1, r1, r2
	ldr r0, [r5, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	sub r2, r3, r2
	b _080076F4
_080076B6:
	cmp r7, #4
	bne _080076D6
	ldr r1, [r4, #0]
	sub r0, r1, r3
	cmp r0, #0
	ble _08007658
	add r0, #1
	lsr r2, r0, #31
	add r2, r0, r2
	asr r2, r2, #1
	sub r1, r1, r2
	ldr r0, [r5, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	add r2, r3, r2
	b _080076F4
_080076D6:
	ldr r1, [r4, #0]
	neg r0, r1
	add r6, r3, #0
	sub r0, r0, r3
	cmp r0, #0
	ble _08007658
	add r0, #1
	lsr r2, r0, #31
	add r2, r0, r2
	asr r2, r2, #1
	add r1, r1, r2
	ldr r0, [r5, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	add r2, r6, r2
_080076F4:
	ldr r1, [r5, #8]
	add r1, r1, r2
_080076F8:
	str r1, [sp, #8]
	bl sub_08006E9C
	cmp r0, #0
	bne _08007710
_08007702:
	ldr r0, [sp, #0]
	str r0, [r5, #0]
	ldr r0, [sp, #4]
	str r0, [r5, #4]
	ldr r0, [sp, #8]
	str r0, [r5, #8]
	add r0, r7, #0
_08007710:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
