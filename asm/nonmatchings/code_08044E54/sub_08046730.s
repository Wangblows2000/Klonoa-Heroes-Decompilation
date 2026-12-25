	thumb_func_start sub_08046730
sub_08046730:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, _0804677C
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #161
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	add r0, r4, #0
	mov r1, #12
	mov r2, #1
	bl sub_0803E7A8
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	mov r0, #12
	strb r0, [r4, #3]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #18
	orr r0, r1
	str r0, [r4, #48]
	pop {r4}
	pop {r0}
	bx r0
_0804677C:
	.4byte gUnk_03003670
