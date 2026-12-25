	thumb_func_start Entity39_State2_Sub16
Entity39_State2_Sub16:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	ldrh r2, [r1, #2]
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _08009418
	mov r0, #60
	strh r0, [r1, #0]
	mov r0, #17
	strb r0, [r1, #5]
	mov r0, #20
	strb r0, [r4, #3]
	ldr r1, _08009410
	add r0, r4, #0
	bl sub_08006604
	add r1, r4, #0
	add r1, #47
	mov r2, #0
	ldrsb r2, [r1, r2]
	mov r1, #60
	bl sub_0800B744
	ldr r0, _08009414
	bl m4aSongNumStart
	b _0800946C
	.align 2, 0
_08009410:
	.4byte 0xB504
_08009414:
	.4byte 0x105
_08009418:
	mov r0, #128
	and r0, r2
	cmp r0, #0
	beq _0800943C
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #4
	mov r1, #7
	and r0, r1
	mov r1, sp
	mov r2, #1
	mov r3, #16
	bl sub_08027B50
	b _08009450
_0800943C:
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, sp
	mov r2, #1
	mov r3, #16
	bl sub_08027B50
_08009450:
	ldr r0, [r4, #16]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #3
	bl sub_080077F4
_0800946C:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
