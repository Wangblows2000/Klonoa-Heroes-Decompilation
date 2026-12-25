	thumb_func_start Entity58_State2_Sub1
Entity58_State2_Sub1:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	mov r0, #0
	str r0, [r4, #36]
	str r0, [r4, #32]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	ldr r0, _08012B4C
	str r0, [r4, #60]
	ldrb r1, [r4, #1]
	add r0, r4, #0
	bl sub_0804E308
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	mov r0, #2
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	ldr r0, _08012B50
	and r0, r1
	ldr r1, _08012B54
	and r0, r1
	strh r0, [r5, #2]
	ldr r0, [r4, #48]
	ldr r1, _08012B58
	and r0, r1
	ldr r1, _08012B5C
	and r0, r1
	str r0, [r4, #48]
	pop {r4, r5}
	pop {r0}
	bx r0
_08012B4C:
	.4byte sub_080249C8
_08012B50:
	.4byte 0x7FFF
_08012B54:
	.4byte 0xFEFF
_08012B58:
	.4byte 0x7FFFFFFF
_08012B5C:
	.4byte 0xFFEFFFFF
