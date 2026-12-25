	thumb_func_start Entity7D_State6
Entity7D_State6:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	bl sub_08002634
	ldrb r0, [r4, #1]
	cmp r0, #125
	bne _08002C28
	ldr r0, [r4, #52]
	mov r1, #4
	bl sub_08034898
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	ldr r2, _08002C24
	ldrb r1, [r2, #7]
	mov r0, #2
	neg r0, r0
	b _08002C4A
_08002C24:
	.4byte gUnk_020316C0
_08002C28:
	ldr r0, [r4, #52]
	mov r1, #5
	bl sub_08034898
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	ldr r2, _08002C78
	ldrb r1, [r2, #7]
	mov r0, #3
	neg r0, r0
_08002C4A:
	and r0, r1
	strb r0, [r2, #7]
	ldr r0, [r4, #52]
	bl sub_080346BC
	bl sub_08054DF8
	mov r1, #60
	bl __modsi3
	add r0, #240
	strh r0, [r5, #8]
	ldrh r1, [r5, #10]
	ldr r0, _08002C7C
	and r0, r1
	strh r0, [r5, #10]
	ldrb r0, [r4, #2]
	sub r0, #5
	strb r0, [r4, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08002C78:
	.4byte gUnk_020316C0
_08002C7C:
	.4byte 0xFFFFFEFF
