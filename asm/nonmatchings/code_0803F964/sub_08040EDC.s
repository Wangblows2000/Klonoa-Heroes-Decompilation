	thumb_func_start sub_08040EDC
sub_08040EDC:
	push {r4, r5, r6, r7, lr}
	ldr r3, _08040F24
	add r0, r3, #0
	add r0, #228
	ldrh r5, [r0, #0]
	add r0, #2
	ldrh r7, [r0, #0]
	mov r1, #204
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r0, [r0, #0]
	ldrh r4, [r3, #8]
	ldrh r6, [r3, #10]
	ldr r1, [r0, #4]
	lsl r1, r1, #8
	ldr r0, [r0, #12]
	lsl r0, r0, #8
	add r2, r3, #0
	add r2, #220
	ldrh r2, [r2, #0]
	asr r1, r1, #16
	sub r1, r1, r2
	lsl r1, r1, #16
	add r2, r3, #0
	add r2, #222
	ldrh r2, [r2, #0]
	asr r0, r0, #16
	sub r0, r0, r2
	lsl r0, r0, #16
	lsr r2, r0, #16
	lsr r3, r1, #16
	asr r1, r1, #16
	cmp r1, #0
	bge _08040F28
	mov r3, #0
	b _08040F3A
_08040F24:
	.4byte gUnk_03003670
_08040F28:
	lsl r0, r4, #16
	asr r0, r0, #16
	sub r0, r0, r5
	cmp r1, r0
	blt _08040F3A
	sub r0, r4, r5
	sub r0, #1
	lsl r0, r0, #16
	lsr r3, r0, #16
_08040F3A:
	lsl r0, r2, #16
	asr r1, r0, #16
	cmp r1, #0
	bge _08040F46
	mov r2, #0
	b _08040F58
_08040F46:
	lsl r0, r6, #16
	asr r0, r0, #16
	sub r0, r0, r7
	cmp r1, r0
	blt _08040F58
	sub r0, r6, r7
	sub r0, #1
	lsl r0, r0, #16
	lsr r2, r0, #16
_08040F58:
	ldr r0, _08040F6C
	add r1, r0, #0
	add r1, #98
	strh r3, [r1, #0]
	add r0, #100
	strh r2, [r0, #0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08040F6C:
	.4byte gUnk_03005F60
