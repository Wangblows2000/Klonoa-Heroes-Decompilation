	thumb_func_start sub_080079B8
sub_080079B8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #32
	mov r8, r1
	add r4, r3, #0
	ldr r1, [r0, #8]
	add r6, r0, r1
	mov r1, sp
	mov r0, #0
	strh r0, [r1, #0]
	mov r5, sp
	add r5, #2
	add r6, #2
	add r0, r2, #0
	add r1, r4, #0
	bl __modsi3
	add r1, r0, #0
	add r7, r1, #0
	cmp r1, r4
	beq _08007A00
	sub r0, r4, r1
	lsl r3, r0, #1
	ldr r2, _08007A30
	lsl r0, r1, #1
	add r0, r6, r0
	str r0, [r2, #0]
	str r5, [r2, #4]
	asr r0, r3, #1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	add r5, r5, r3
_08007A00:
	cmp r7, #0
	beq _08007A18
	lsl r3, r7, #1
	ldr r2, _08007A30
	str r6, [r2, #0]
	str r5, [r2, #4]
	asr r0, r3, #1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
_08007A18:
	mov r0, r8
	mov r1, #0
	mov r2, sp
	bl sub_08054FA8
	add sp, #32
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08007A30:
	.4byte 0x40000D4
