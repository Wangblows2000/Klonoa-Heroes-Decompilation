	thumb_func_start Entity39_State3_Sub3
Entity39_State3_Sub3:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08009808
	ldrh r1, [r5, #2]
	ldr r0, _08009810
	and r0, r1
	ldr r1, _08009814
	and r0, r1
	strh r0, [r5, #2]
	bl sub_08054EB4
	ldr r0, [r4, #52]
	mov r1, #57
	mov r2, #4
	bl sub_08034C6C
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #10
	bl sub_080347BC
	mov r0, #4
	strb r0, [r4, #3]
	ldr r0, [r4, #56]
	ldr r1, [r0, #32]
	add r0, r4, #0
	mov r2, #160
	bl sub_08024114
	mov r0, #0
	mov r1, #160
	bl sub_0804E2B4
	ldr r2, [r4, #56]
	ldrh r1, [r0, #22]
	strh r1, [r2, #2]
	ldr r1, [r4, #56]
	ldrh r0, [r0, #22]
	strh r0, [r1, #0]
	bl sub_08025044
	cmp r0, #0
	beq _080097F0
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_080097F0:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #1
	bl sub_08041748
	ldr r0, [r4, #48]
	ldr r1, _08009818
	and r0, r1
	str r0, [r4, #48]
_08009808:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08009810:
	.4byte 0x7FFF
_08009814:
	.4byte 0xDFFF
_08009818:
	.4byte 0x7FFFFFFF
