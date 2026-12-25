	thumb_func_start sub_080513C8
sub_080513C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #40
	add r5, r0, #0
	add r3, r1, #0
	mov r0, #40
	ldrsh r6, [r5, r0]
	ldr r4, _08051458
	mov r8, r4
	ldr r7, [r4, #8]
	cmp r7, #0
	beq _08051460
	ldr r0, [r3, #0]
	ldr r1, [r2, #0]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r3, #4]
	str r0, [sp, #8]
	ldr r0, [r3, #8]
	ldr r1, [r2, #8]
	add r0, r0, r1
	str r0, [sp, #12]
	add r2, sp, #28
	add r0, r3, #0
	add r1, sp, #4
	bl sub_08053200
	add r2, sp, #16
	ldr r4, _0805145C
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #2
	add r0, r1, r4
	ldr r0, [r0, #0]
	add r3, r0, #0
	mul r3, r6
	ldr r0, [sp, #4]
	add r0, r0, r3
	asr r0, r0, #8
	str r0, [sp, #16]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	str r0, [r2, #4]
	add r4, #8
	add r1, r1, r4
	ldr r0, [r1, #0]
	mul r0, r6
	ldr r1, [sp, #12]
	add r1, r1, r0
	asr r0, r1, #8
	str r0, [r2, #8]
	ldr r3, [sp, #16]
	asr r3, r3, #5
	asr r1, r1, #13
	mov r4, r8
	ldrh r0, [r4, #16]
	lsl r0, r0, #16
	asr r0, r0, #21
	mul r0, r1
	add r0, r3, r0
	add r0, r7, r0
	ldrb r4, [r0, #0]
	str r1, [sp, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080510DC
	add r1, r5, #0
	add r1, #46
	strb r4, [r1, #0]
	b _08051462
_08051458:
	.4byte gUnk_0300367C
_0805145C:
	.4byte gUnk_0806A69C
_08051460:
	mov r0, #0
_08051462:
	add sp, #40
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
