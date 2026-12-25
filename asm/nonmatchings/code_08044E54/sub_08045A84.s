	thumb_func_start sub_08045A84
sub_08045A84:
	push {r4, lr}
	sub sp, #24
	add r4, r0, #0
	ldr r1, _08045B48
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08045B40
	ldrb r0, [r4, #2]
	cmp r0, #2
	beq _08045AE0
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r4, #4
	add r2, sp, #12
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	mov r0, sp
	bl sub_080511E0
	cmp r0, #0
	beq _08045AE0
	ldr r0, [r4, #16]
	neg r0, r0
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	neg r0, r0
	str r0, [r4, #24]
_08045AE0:
	ldr r0, [r4, #4]
	ldr r3, [r4, #16]
	add r0, r0, r3
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #28]
	add r3, r3, r0
	str r3, [r4, #16]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
	ldr r0, [r4, #36]
	add r1, r1, r0
	str r1, [r4, #24]
	ldr r0, _08045B4C
	ldr r1, _08045B50
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08045B36
	ldr r0, [r4, #72]
	sub r0, #1
	str r0, [r4, #72]
	cmp r0, #89
	bgt _08045B36
	cmp r0, #0
	beq _08045B2C
	add r1, r4, #0
	add r1, #45
	mov r0, #1
	strb r0, [r1, #0]
_08045B2C:
	ldr r0, [r4, #72]
	asr r0, r0, #2
	mov r1, #1
	and r0, r1
	str r0, [r4, #76]
_08045B36:
	ldr r0, [r4, #72]
	cmp r0, #0
	bgt _08045B40
	mov r0, #3
	strb r0, [r4, #2]
_08045B40:
	add sp, #24
	pop {r4}
	pop {r0}
	bx r0
_08045B48:
	.4byte gUnk_08251C1C
_08045B4C:
	.4byte gUnk_03003670
_08045B50:
	.4byte 0x16B
