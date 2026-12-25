	thumb_func_start sub_08049C90
sub_08049C90:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	add r1, r3, #0
	bl sub_08049AF8
	add r6, r0, #0
	cmp r6, #0
	bne _08049CA8
	mov r0, #0
	b _08049D8C
_08049CA8:
	mov r3, #0
	mov r0, #2
	strb r0, [r6, #2]
	strb r3, [r6, #3]
	ldr r0, [r7, #56]
	add r2, r0, #0
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #3
	bne _08049CC8
	neg r0, r1
	strb r0, [r2, #0]
_08049CC8:
	ldr r0, [r4, #0]
	ldr r1, _08049D4C
	and r0, r1
	str r0, [r6, #4]
	ldr r0, [r4, #4]
	and r0, r1
	str r0, [r6, #8]
	ldr r0, [r4, #8]
	and r0, r1
	str r0, [r6, #12]
	add r7, r6, #0
	add r7, #47
	strb r5, [r7, #0]
	ldr r2, _08049D50
	lsl r1, r5, #1
	add r1, r1, r5
	lsl r1, r1, #2
	add r0, r1, r2
	ldr r0, [r0, #0]
	str r0, [r6, #16]
	add r0, r2, #4
	add r0, r1, r0
	ldr r0, [r0, #0]
	str r0, [r6, #20]
	add r2, #8
	add r1, r1, r2
	ldr r0, [r1, #0]
	str r0, [r6, #24]
	mov r0, #16
	neg r0, r0
	str r0, [r6, #32]
	str r3, [r6, #72]
	str r3, [r6, #76]
	add r0, r6, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _08049D58
	ldr r0, [r6, #52]
	mov r1, #0
	mov r2, #9
	bl sub_080347BC
	ldr r0, [r6, #52]
	bl sub_08034D14
	add r1, r0, #0
	ldr r4, [r6, #52]
	mov r5, #0
	ldrsb r5, [r7, r5]
	ldr r0, _08049D54
	mov r2, #182
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	bl __umodsi3
	add r3, r0, #0
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #9
	bl sub_080344E8
	b _08049D8A
_08049D4C:
	.4byte 0xFFFFFF00
_08049D50:
	.4byte gUnk_0806A310
_08049D54:
	.4byte gUnk_03003670
_08049D58:
	ldr r0, [r6, #52]
	mov r1, #0
	mov r2, #8
	bl sub_080347BC
	ldr r0, [r6, #52]
	bl sub_08034D14
	add r1, r0, #0
	ldr r4, [r6, #52]
	mov r5, #0
	ldrsb r5, [r7, r5]
	ldr r0, _08049D94
	mov r2, #182
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	bl __umodsi3
	add r3, r0, #0
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #8
	bl sub_080344E8
_08049D8A:
	add r0, r6, #0
_08049D8C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08049D94:
	.4byte gUnk_03003670
