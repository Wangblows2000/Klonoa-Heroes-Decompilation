	thumb_func_start sub_080395D0
sub_080395D0:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r1, _080395F0
	mov r2, #182
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	lsl r3, r0, #2
	mov r0, #255
	and r3, r0
	cmp r3, #63
	bhi _080395F4
	add r2, r6, #0
	add r2, #47
	mov r0, #2
	b _08039612
_080395F0:
	.4byte gUnk_03003670
_080395F4:
	cmp r3, #127
	bhi _08039600
	add r2, r6, #0
	add r2, #47
	mov r0, #4
	b _08039612
_08039600:
	cmp r3, #191
	bhi _0803960C
	add r2, r6, #0
	add r2, #47
	mov r0, #6
	b _08039612
_0803960C:
	add r2, r6, #0
	add r2, #47
	mov r0, #0
_08039612:
	strb r0, [r2, #0]
	ldr r4, _08039664
	add r2, r3, #0
	add r0, r2, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r4
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bge _0803962C
	ldr r3, _08039668
	add r0, r0, r3
_0803962C:
	asr r7, r0, #9
	lsl r0, r2, #1
	add r0, r0, r4
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bge _0803963E
	ldr r3, _08039668
	add r0, r0, r3
_0803963E:
	asr r5, r0, #9
	add r0, r1, #0
	add r0, #228
	mov r1, #0
	ldrsh r4, [r0, r1]
	ldr r1, [r6, #68]
	mov r0, #150
	mul r0, r1
	ldr r1, [r6, #72]
	bl __divsi3
	sub r4, r4, r0
	add r4, r4, r7
	str r4, [r6, #4]
	add r5, #130
	str r5, [r6, #8]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08039664:
	.4byte gUnk_0806A82C
_08039668:
	.4byte 0x1FF
