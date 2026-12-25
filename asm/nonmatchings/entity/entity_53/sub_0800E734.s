	thumb_func_start sub_0800E734
sub_0800E734:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r4, r0, #0
	mov r8, r1
	ldr r0, [sp, #36]
	ldr r1, [sp, #40]
	ldr r5, [sp, #44]
	mov r10, r5
	lsl r2, r2, #16
	lsr r2, r2, #16
	str r2, [sp, #0]
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r9, r3
	lsl r0, r0, #16
	lsr r5, r0, #16
	lsl r1, r1, #16
	lsr r6, r1, #16
	mov r1, r10
	ldrb r0, [r1, #1]
	bl sub_08027CC0
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	beq _0800E77C
	cmp r0, #1
	ble _0800E778
	cmp r0, #2
	beq _0800E780
_0800E778:
	mov r0, #146
	b _0800E782
_0800E77C:
	mov r0, #147
	b _0800E782
_0800E780:
	mov r0, #148
_0800E782:
	mov r1, #0
	bl sub_08024648
	add r7, r0, #0
	cmp r7, #0
	beq _0800E854
	ldr r0, _0800E844
	str r0, [r7, #60]
	ldr r0, _0800E848
	str r0, [r7, #64]
	add r0, r7, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r7, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r7, #52]
	add r1, r7, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r7, #48]
	ldr r1, _0800E84C
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r7, #48]
	ldr r0, [r7, #56]
	strh r5, [r0, #22]
	strh r5, [r0, #20]
	strh r6, [r0, #26]
	mov r2, r10
	ldr r1, [r2, #48]
	mov r0, #224
	lsl r0, r0, #4
	and r1, r0
	ldr r0, [r7, #48]
	orr r0, r1
	str r0, [r7, #48]
	mov r5, r9
	lsl r0, r5, #16
	asr r0, r0, #8
	ldr r1, _0800E850
	ldr r1, [r1, #0]
	bl __divsi3
	add r5, r0, #0
	ldr r1, [r4, #0]
	str r1, [r7, #4]
	ldr r0, [r4, #4]
	str r0, [r7, #8]
	ldr r6, [r4, #8]
	str r6, [r7, #12]
	mov r2, r8
	ldr r0, [r2, #0]
	sub r0, r0, r1
	lsl r5, r5, #16
	asr r4, r5, #16
	add r1, r4, #0
	bl __divsi3
	str r0, [r7, #16]
	mov r1, r8
	ldr r0, [r1, #8]
	sub r0, r0, r6
	add r1, r4, #0
	bl __divsi3
	str r0, [r7, #24]
	ldr r2, [sp, #0]
	lsl r0, r2, #16
	asr r0, r0, #7
	lsr r5, r5, #31
	add r4, r4, r5
	asr r4, r4, #1
	add r1, r4, #0
	bl __divsi3
	str r0, [r7, #20]
	add r1, r4, #0
	bl __divsi3
	str r0, [r7, #32]
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r7, #72]
	add r0, r7, #0
	b _0800E856
	.align 2, 0
_0800E844:
	.4byte sub_08024A98
_0800E848:
	.4byte sub_08024D80
_0800E84C:
	.4byte 0xFF7FFFFF
_0800E850:
	.4byte gUnk_03003080
_0800E854:
	mov r0, #0
_0800E856:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
