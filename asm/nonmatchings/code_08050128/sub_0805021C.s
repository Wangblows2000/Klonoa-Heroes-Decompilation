	thumb_func_start sub_0805021C
sub_0805021C:
	push {r4, lr}
	sub sp, #8
	mov r0, #16
	bl sub_080343D0
	add r1, r0, #0
	mov r0, #22
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r1, #0
	mov r1, #64
	mov r2, #15
	mov r3, #7
	bl sub_0804E760
	ldr r4, _08050278
	ldr r1, _0805027C
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	bl sub_08050188
	add r1, r0, #0
	mov r1, #12
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r0, #181
	lsl r0, r0, #1
	add r4, r4, r0
	ldrb r0, [r4, #0]
	bl sub_08058E2C
	cmp r0, #0
	bne _08050280
	strb r0, [r4, #0]
	mov r0, #197
	lsl r0, r0, #7
	mov r1, #0
	mov r2, #9
	bl sub_0805597C
	b _0805028C
_08050278:
	.4byte gUnk_03003670
_0805027C:
	.4byte 0x105
_08050280:
	mov r0, #197
	lsl r0, r0, #7
	ldrb r1, [r4, #0]
	mov r2, #9
	bl sub_0805597C
_0805028C:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
