	thumb_func_start Entity39_State3_Sub18
Entity39_State3_Sub18:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #4]
	ldr r1, _08009D54
	and r0, r1
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	ldr r1, [r4, #12]
	mov r2, #2
	bl sub_08009C14
	ldr r1, [r4, #4]
	sub r0, r0, r1
	str r0, [r4, #16]
	ldr r1, _08009D58
	cmp r0, r1
	blt _08009D20
	mov r1, #128
	lsl r1, r1, #1
	cmp r0, r1
	ble _08009D22
_08009D20:
	str r1, [r4, #16]
_08009D22:
	ldr r0, [r4, #16]
	cmp r0, #0
	bne _08009D6E
	ldr r3, [r4, #12]
	asr r2, r3, #8
	ldr r0, _08009D5C
	mov r1, #10
	ldrsh r0, [r0, r1]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	cmp r2, r0
	bge _08009D60
	mov r0, #128
	lsl r0, r0, #3
	str r0, [r4, #24]
	ldr r0, [r4, #4]
	asr r0, r0, #13
	asr r1, r3, #13
	sub r1, #1
	mov r2, #4
	bl sub_0800A534
	b _08009D64
	.align 2, 0
_08009D54:
	.4byte 0xFFFFE000
_08009D58:
	.4byte 0xFFFFFF00
_08009D5C:
	.4byte gUnk_03003670
_08009D60:
	ldr r0, _08009D74
	str r0, [r4, #24]
_08009D64:
	mov r0, #19
	strb r0, [r4, #3]
	mov r0, #232
	bl sub_08065D44
_08009D6E:
	pop {r4}
	pop {r0}
	bx r0
_08009D74:
	.4byte 0xFFFFFC00
