	thumb_func_start sub_08039C08
sub_08039C08:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r2, _08039C50
	mov r1, #154
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r0, [r0, #0]
	ldr r5, [r0, #56]
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08039C4A
	mov r1, #172
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r0, [r0, #0]
	mov r1, #7
	bl sub_0803DB80
	add r0, r5, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #4
	add r0, #11
	bl sub_08040F70
	add r0, r4, #0
	bl sub_08052FE0
_08039C4A:
	pop {r4, r5}
	pop {r0}
	bx r0
_08039C50:
	.4byte gUnk_03003670
