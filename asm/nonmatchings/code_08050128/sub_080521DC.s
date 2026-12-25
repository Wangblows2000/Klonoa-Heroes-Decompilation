	thumb_func_start sub_080521DC
sub_080521DC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	mov r8, r1
	add r4, r2, #0
	add r5, r3, #0
	lsl r4, r4, #16
	lsr r4, r4, #16
	lsl r5, r5, #16
	lsr r5, r5, #16
	ldr r0, _08052240
	ldr r3, _08052244
	ldr r2, _08052248
	add r1, r3, r2
	mov r2, #0
	ldrsb r2, [r1, r2]
	lsl r2, r2, #8
	mov r7, #202
	lsl r7, r7, #1
	add r1, r3, r7
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0805224C
	mov r1, #252
	lsl r1, r1, #6
	bl sub_080550D8
	lsl r4, r4, #16
	asr r4, r4, #16
	lsl r5, r5, #16
	asr r5, r5, #16
	add r0, r6, #0
	mov r1, r8
	add r2, r4, #0
	add r3, r5, #0
	bl sub_08051D40
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08052240:
	.4byte 0x4000052
_08052244:
	.4byte gUnk_03003670
_08052248:
	.4byte 0x195
_0805224C:
	.4byte 0x4000048
