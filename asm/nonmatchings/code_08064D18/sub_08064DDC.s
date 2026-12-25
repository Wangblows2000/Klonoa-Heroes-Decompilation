	thumb_func_start sub_08064DDC
sub_08064DDC:
	push {r4, r5, r6, lr}
	sub sp, #136
	add r5, r1, #0
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r0, _08064DF4
	ldr r0, [r0, #0]
	ldrh r0, [r0, #4]
	cmp r3, r0
	bcc _08064DFC
	ldr r0, _08064DF8
	b _08064E7E
_08064DF4:
	.4byte gUnk_03006FAC
_08064DF8:
	.4byte 0x80FF
_08064DFC:
	ldr r0, _08064E88
	add r6, r0, #0
	ldr r0, [r0, #0]
	ldrb r1, [r0, #8]
	lsl r0, r1, #1
	mov r4, sp
	add r2, r0, r4
	add r2, #2
	mov r4, #0
	cmp r4, r1
	bcs _08064E26
_08064E12:
	strh r3, [r2, #0]
	sub r2, #2
	lsr r3, r3, #1
	add r0, r4, #1
	lsl r0, r0, #24
	lsr r4, r0, #24
	ldr r0, [r6, #0]
	ldrb r0, [r0, #8]
	cmp r4, r0
	bcc _08064E12
_08064E26:
	mov r0, #1
	strh r0, [r2, #0]
	sub r2, #2
	strh r0, [r2, #0]
	mov r4, #208
	lsl r4, r4, #20
	ldr r0, _08064E88
	ldr r0, [r0, #0]
	ldrb r2, [r0, #8]
	add r2, #3
	mov r0, sp
	add r1, r4, #0
	bl sub_08064D5C
	add r0, r4, #0
	mov r1, sp
	mov r2, #68
	bl sub_08064D5C
	add r2, sp, #8
	add r5, #6
	mov r4, #0
	mov r6, #1
_08064E54:
	mov r1, #0
	mov r3, #0
_08064E58:
	lsl r1, r1, #17
	ldrh r0, [r2, #0]
	and r0, r6
	lsr r1, r1, #16
	orr r1, r0
	add r2, #2
	add r0, r3, #1
	lsl r0, r0, #24
	lsr r3, r0, #24
	cmp r3, #15
	bls _08064E58
	strh r1, [r5, #0]
	sub r5, #2
	add r0, r4, #1
	lsl r0, r0, #24
	lsr r4, r0, #24
	cmp r4, #3
	bls _08064E54
	mov r0, #0
_08064E7E:
	add sp, #136
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08064E88:
	.4byte gUnk_03006FAC
