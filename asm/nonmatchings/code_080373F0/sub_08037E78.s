	thumb_func_start sub_08037E78
sub_08037E78:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #76
	str r0, [sp, #72]
	ldr r0, _08037EB8
	mov r2, #130
	lsl r2, r2, #1
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	bne _08037E9A
	b _08037FDC
_08037E9A:
	add r4, sp, #40
	add r3, r4, #0
	mov r2, #255
	add r0, sp, #68
_08037EA2:
	str r2, [r0, #0]
	sub r0, #4
	cmp r0, r3
	bge _08037EA2
	cmp r1, #5
	bhi _08037ED8
	lsl r0, r1, #2
	ldr r1, _08037EBC
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08037EB8:
	.4byte gUnk_03003670
_08037EBC:
	.4byte _08037EC0
_08037EC0:
	.4byte _08037ED8
	.4byte _08037EEA
	.4byte _08037EF8
	.4byte _08037F04
	.4byte _08037F16
	.4byte _08037F2C
_08037ED8:
	mov r0, #0
	str r0, [sp, #40]
	mov r0, #4
	str r0, [r4, #4]
	mov r0, #12
	str r0, [r4, #8]
	mov r0, #1
	mov r8, r0
	b _08037F3C
_08037EEA:
	mov r0, #1
	str r0, [sp, #40]
	mov r0, #9
	str r0, [r4, #4]
	mov r0, #12
	str r0, [r4, #8]
	b _08037F26
_08037EF8:
	mov r0, #3
	str r0, [sp, #40]
	mov r0, #7
	str r0, [r4, #4]
	mov r0, #8
	b _08037F36
_08037F04:
	mov r0, #10
	str r0, [sp, #40]
	mov r0, #4
	str r0, [r4, #4]
	mov r0, #12
	str r0, [r4, #8]
	mov r0, #0
	mov r8, r0
	b _08037F3C
_08037F16:
	mov r0, #4
	str r0, [sp, #40]
	mov r0, #5
	str r0, [r4, #4]
	mov r0, #2
	str r0, [r4, #8]
	mov r0, #6
	str r0, [r4, #12]
_08037F26:
	mov r1, #0
	mov r8, r1
	b _08037F3C
_08037F2C:
	mov r0, #1
	str r0, [sp, #40]
	mov r0, #12
	str r0, [r4, #4]
	mov r0, #11
_08037F36:
	str r0, [r4, #8]
	mov r2, #1
	mov r8, r2
_08037F3C:
	bl sub_08054DF8
	mov r1, #127
	and r0, r1
	add r7, r0, #0
	add r7, #64
	add r0, #31
	mov r1, #16
	mov r10, r1
	cmp r0, #94
	bhi _08037F58
	mov r2, #16
	neg r2, r2
	mov r10, r2
_08037F58:
	mov r6, #0
	ldr r0, [sp, #40]
	cmp r0, #255
	beq _08037FDC
	ldr r0, _08037FEC
	mov r9, r0
	add r5, sp, #28
_08037F66:
	mov r1, #255
	and r1, r7
	add r0, r1, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r9
	mov r2, #0
	ldrsh r0, [r0, r2]
	lsl r2, r0, #2
	add r2, r2, r0
	asr r2, r2, #4
	str r2, [sp, #16]
	mov r0, #160
	lsl r0, r0, #2
	str r0, [sp, #20]
	lsl r1, r1, #1
	add r1, r9
	mov r0, #0
	ldrsh r1, [r1, r0]
	lsl r0, r1, #2
	add r0, r0, r1
	asr r0, r0, #4
	str r0, [sp, #24]
	cmp r2, #0
	bge _08037F9A
	add r2, #15
_08037F9A:
	asr r0, r2, #4
	neg r0, r0
	str r0, [sp, #28]
	mov r0, #40
	neg r0, r0
	str r0, [r5, #4]
	ldr r0, [sp, #24]
	cmp r0, #0
	bge _08037FAE
	add r0, #15
_08037FAE:
	asr r0, r0, #4
	neg r0, r0
	str r0, [r5, #8]
	ldmia r4!, {r3}
	mov r1, r8
	str r1, [sp, #0]
	mov r0, #30
	str r0, [sp, #4]
	mov r0, #0
	str r0, [sp, #8]
	str r6, [sp, #12]
	ldr r0, [sp, #72]
	add r1, sp, #16
	add r2, r5, #0
	bl sub_08038008
	add r7, r10
	add r6, #1
	cmp r6, #7
	bgt _08037FDC
	ldr r0, [r4, #0]
	cmp r0, #255
	bne _08037F66
_08037FDC:
	add sp, #76
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08037FEC:
	.4byte gUnk_0806A82C
