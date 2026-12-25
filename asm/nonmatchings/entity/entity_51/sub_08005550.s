	thumb_func_start sub_08005550
sub_08005550:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	ldr r4, _0800559C
	mov r8, r4
	add r4, r2, #0
	add r4, #64
	mov r6, #255
	and r4, r6
	lsl r4, r4, #1
	add r4, r8
	ldrh r4, [r4, #0]
	lsl r4, r4, #16
	asr r4, r4, #20
	asr r3, r3, #8
	add r5, r4, #0
	mul r5, r3
	ldr r4, [r1, #0]
	add r4, r4, r5
	str r4, [r0, #0]
	ldr r4, [r1, #4]
	str r4, [r0, #4]
	and r2, r6
	lsl r2, r2, #1
	add r2, r8
	ldrh r2, [r2, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	mul r2, r3
	ldr r1, [r1, #8]
	add r1, r1, r2
	str r1, [r0, #8]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0800559C:
	.4byte gUnk_0806A82C
