	thumb_func_start sub_0802F844
sub_0802F844:
	push {r4, r5, r6, lr}
	add r4, r1, #0
	ldr r1, _0802F8B4
	add r5, r0, #0
	add r5, #180
	ldr r0, [r5, #0]
	str r0, [r1, #0]
	ldrh r0, [r0, #2]
	mov r1, #209
	lsl r1, r1, #1
	add r2, r4, r1
	mov r1, #0
	strh r0, [r2, #0]
	mov r2, #208
	lsl r2, r2, #1
	add r0, r4, r2
	strh r1, [r0, #0]
	mov r0, #204
	lsl r0, r0, #1
	add r2, r4, r0
	ldr r0, [r2, #0]
	mov r1, #8
	orr r0, r1
	sub r1, #25
	and r0, r1
	str r0, [r2, #0]
	mov r1, #205
	lsl r1, r1, #2
	add r6, r4, r1
	add r0, r6, #0
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r1, #128
	lsl r1, r1, #4
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0802F8A0
	orr r2, r1
	add r0, r6, #0
	mov r1, #0
	bl sub_0802CC54
_0802F8A0:
	add r0, r4, #0
	bl sub_0802F7CC
	ldr r0, [r5, #0]
	add r0, #4
	str r0, [r5, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_0802F8B4:
	.4byte gUnk_03000038
