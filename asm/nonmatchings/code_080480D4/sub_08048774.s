	thumb_func_start sub_08048774
sub_08048774:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r6, [r5, #80]
	ldr r0, [r5, #68]
	mov r1, #63
	and r0, r1
	cmp r0, #0
	bne _08048798
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
_08048798:
	ldr r2, _080487F4
	ldr r4, [r5, #72]
	mov r1, #255
	and r1, r4
	add r0, r1, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r3, [r0, #0]
	lsl r3, r3, #16
	asr r3, r3, #19
	str r3, [r5, #16]
	mov r0, #0
	str r0, [r5, #20]
	lsl r1, r1, #1
	add r1, r1, r2
	ldrh r2, [r1, #0]
	lsl r2, r2, #16
	asr r2, r2, #19
	str r2, [r5, #24]
	ldr r0, [r6, #16]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	add r3, r3, r0
	str r3, [r5, #16]
	ldr r0, [r6, #24]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	add r2, r2, r0
	str r2, [r5, #24]
	ldr r0, [r5, #68]
	add r0, #1
	str r0, [r5, #68]
	add r4, #2
	str r4, [r5, #72]
	cmp r0, #64
	ble _080487EC
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
_080487EC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080487F4:
	.4byte gUnk_0806A82C
