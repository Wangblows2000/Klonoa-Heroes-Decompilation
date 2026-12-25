	thumb_func_start sub_080236A8
sub_080236A8:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	ldr r0, [r4, #32]
	mov r1, #180
	lsl r1, r1, #8
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r4, #36]
	mov r2, #160
	lsl r2, r2, #5
	add r1, r1, r2
	str r1, [sp, #8]
	add r6, sp, #12
	ldr r2, _08023714
	add r3, r4, r2
	ldr r2, [r3, #0]
	sub r0, r0, r2
	asr r0, r0, #4
	str r0, [sp, #12]
	ldr r0, _08023718
	add r5, r4, r0
	ldr r0, [r5, #0]
	sub r1, r1, r0
	asr r1, r1, #4
	str r1, [r6, #8]
	mov r1, #128
	lsl r1, r1, #1
	add r0, r6, #0
	str r3, [sp, #24]
	bl sub_080077F4
	ldr r3, [sp, #24]
	ldr r0, [r3, #0]
	ldr r1, [sp, #12]
	add r0, r0, r1
	str r0, [r3, #0]
	ldr r0, [r5, #0]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [r5, #0]
	ldr r1, _0802371C
	add r0, r4, r1
	ldr r0, [r0, #0]
	ldr r2, _08023720
	add r4, r4, r2
	ldr r2, [r4, #0]
	add r1, r3, #0
	bl sub_08035B0C
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08023714:
	.4byte 0x104C
_08023718:
	.4byte 0x1054
_0802371C:
	.4byte 0x1048
_08023720:
	.4byte 0x1058
