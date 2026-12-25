	thumb_func_start sub_0803C6C4
sub_0803C6C4:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r2, r0, #0
	cmp r2, #0
	bne _0803C6D2
	mov r0, #0
	b _0803C72A
_0803C6D2:
	ldr r0, [r2, #24]
	add r5, r2, r0
	ldr r0, [r2, #28]
	add r6, r2, r0
	mov r3, #16
	ldrsh r0, [r2, r3]
	cmp r0, #0
	bge _0803C6E4
	add r0, #31
_0803C6E4:
	lsl r0, r0, #11
	lsr r4, r0, #16
	mov r3, #18
	ldrsh r0, [r2, r3]
	ldr r2, [r1, #0]
	asr r0, r2, #8
	str r0, [sp, #0]
	ldr r0, [r1, #4]
	asr r0, r0, #8
	str r0, [sp, #4]
	ldr r3, [r1, #8]
	asr r0, r3, #8
	str r0, [sp, #8]
	asr r2, r2, #13
	asr r3, r3, #13
	lsl r0, r4, #16
	asr r0, r0, #16
	mul r0, r3
	add r0, r0, r2
	add r0, r5, r0
	ldrb r4, [r0, #0]
	lsl r4, r4, #4
	add r4, r6, r4
	ldr r1, _0803C734
	ldrh r0, [r4, #0]
	lsl r0, r0, #2
	add r0, r0, r1
	lsl r2, r2, #5
	lsl r3, r3, #5
	ldr r5, [r0, #0]
	add r0, r4, #0
	mov r1, sp
	bl _call_via_r5
	ldrh r0, [r4, #0]
_0803C72A:
	add sp, #12
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0803C734:
	.4byte gUnk_0825189C
