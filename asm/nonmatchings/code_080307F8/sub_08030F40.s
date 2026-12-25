	thumb_func_start sub_08030F40
sub_08030F40:
	push {r4, r5, r6, lr}
	add r6, r1, #0
	ldr r4, _08030F84
	add r5, r0, #0
	add r5, #180
	ldr r0, [r5, #0]
	str r0, [r4, #0]
	ldrh r0, [r0, #2]
	bl sub_0802F8FC
	ldr r2, _08030F88
	add r1, r6, r2
	strh r0, [r1, #0]
	ldr r0, [r4, #0]
	ldrh r1, [r0, #0]
	mov r0, #171
	lsl r0, r0, #1
	cmp r1, r0
	bne _08030F76
	mov r1, #204
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r1, [r0, #0]
	mov r2, #128
	lsl r2, r2, #7
	orr r1, r2
	str r1, [r0, #0]
_08030F76:
	ldr r0, [r5, #0]
	add r0, #4
	str r0, [r5, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_08030F84:
	.4byte gUnk_0300003C
_08030F88:
	.4byte 0x2E2
