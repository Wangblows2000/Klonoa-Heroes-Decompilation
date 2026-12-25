	thumb_func_start sub_08036AC4
sub_08036AC4:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldr r2, [r0, #44]
	mov r1, #33
	neg r1, r1
	and r2, r1
	str r2, [r0, #44]
	ldrb r0, [r4, #2]
	cmp r0, #1
	beq _08036B44
	ldr r0, [r4, #48]
	ldr r1, _08036B30
	and r0, r1
	cmp r0, #0
	bne _08036B44
	mov r0, #136
	lsl r0, r0, #1
	and r2, r0
	cmp r2, #0
	bne _08036B44
	add r0, r4, #0
	bl sub_0803F418
	cmp r0, #0
	bne _08036B00
	mov r0, #32
	bl sub_0804EE18
_08036B00:
	ldr r1, [r4, #56]
	ldrh r0, [r1, #60]
	ldr r2, [r1, #64]
	ldr r3, [r1, #68]
	mov r1, sp
	bl sub_08040298
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08036B34
	ldr r0, [sp, #0]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #16]
	ldr r0, [sp, #8]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	b _08036B3A
_08036B30:
	.4byte 0x80040000
_08036B34:
	ldr r0, [sp, #0]
	str r0, [r4, #16]
	ldr r0, [sp, #8]
_08036B3A:
	str r0, [r4, #24]
	mov r1, #0
	mov r0, #1
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_08036B44:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
