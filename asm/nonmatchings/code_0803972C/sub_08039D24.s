	thumb_func_start sub_08039D24
sub_08039D24:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	ldr r7, _08039DA8
	mov r1, #154
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r6, [r0, #0]
	bl sub_08054DF8
	add r5, r0, #0
	mov r4, #255
	and r5, r4
	bl sub_08054DF8
	mov r2, #15
	and r2, r0
	add r2, #16
	lsl r2, r2, #8
	ldr r3, _08039DAC
	and r4, r5
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r6, #8]
	str r0, [sp, #4]
	lsl r4, r4, #1
	add r4, r4, r3
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r6, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	mov r1, #182
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r0, [r0, #0]
	mov r1, #31
	and r0, r1
	lsl r0, r0, #4
	add r1, r0, #0
	add r1, #128
	mov r0, #128
	lsl r0, r0, #2
	cmp r1, r0
	ble _08039D98
	add r1, r0, #0
_08039D98:
	mov r0, sp
	bl sub_08007B04
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08039DA8:
	.4byte gUnk_03003670
_08039DAC:
	.4byte gUnk_0806A82C
