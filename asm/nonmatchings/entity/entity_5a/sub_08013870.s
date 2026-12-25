	thumb_func_start sub_08013870
sub_08013870:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	mov r8, r0
	mov r9, r1
	add r4, r2, #0
	add r5, r3, #0
	ldr r6, [sp, #56]
	ldr r0, [sp, #60]
	cmp r0, #0
	bne _08013890
	mov r0, #90
	b _08013892
_08013890:
	mov r0, #158
_08013892:
	mov r1, #0
	bl sub_08024648
	add r7, r0, #0
	cmp r7, #0
	bne _080138A2
	mov r0, #0
	b _080139FA
_080138A2:
	ldr r0, _08013958
	str r0, [r7, #60]
	ldr r0, _0801395C
	str r0, [r7, #64]
	ldr r0, [r7, #52]
	mov r1, #47
	add r1, r1, r7
	mov r10, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r7, #52]
	mov r1, #2
	bl sub_080346A0
	add r0, r7, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r7, #48]
	ldr r1, _08013960
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r7, #48]
	mov r2, r8
	ldr r0, [r2, #0]
	str r0, [r7, #4]
	ldr r0, [r2, #4]
	str r0, [r7, #8]
	ldr r0, [r2, #8]
	str r0, [r7, #12]
	mov r0, #0
	strb r4, [r7, #3]
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	cmp r4, #0
	beq _0801396C
	str r6, [r7, #76]
	ldr r2, _08013964
	add r0, r5, #0
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r7, #16]
	and r5, r4
	lsl r0, r5, #1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r7, #24]
	mov r0, r8
	ldr r1, [r0, #4]
	ldr r2, _08013968
	add r1, r1, r2
	mov r2, r9
	ldr r0, [r2, #4]
	sub r0, r0, r1
	mov r1, #20
	bl __divsi3
	str r0, [r7, #20]
	mov r0, #40
	str r0, [r7, #68]
	add r0, r6, #0
	add r0, #16
	and r0, r4
	asr r0, r0, #5
	add r0, #6
	mov r1, #7
	and r0, r1
	b _080139E4
	.align 2, 0
_08013958:
	.4byte sub_08024A98
_0801395C:
	.4byte sub_08024D80
_08013960:
	.4byte 0xFF7FFFFF
_08013964:
	.4byte gUnk_0806A82C
_08013968:
	.4byte 0xFFFFFD00
_0801396C:
	mov r2, r9
	ldr r4, [r2, #0]
	mov r1, r8
	ldr r0, [r1, #0]
	sub r4, r4, r0
	asr r4, r4, #8
	ldr r5, [r2, #8]
	ldr r0, [r1, #8]
	sub r5, r5, r0
	asr r5, r5, #8
	add r0, r4, #0
	mul r0, r4
	add r1, r5, #0
	mul r1, r5
	add r0, r0, r1
	bl Sqrt
	add r6, r0, #0
	lsl r6, r6, #16
	lsr r6, r6, #16
	lsl r0, r4, #1
	add r0, r0, r4
	lsl r0, r0, #7
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #16]
	lsl r0, r5, #1
	add r0, r0, r5
	lsl r0, r0, #7
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #24]
	mov r2, r8
	ldr r0, [r2, #4]
	ldr r1, _08013A0C
	add r0, r0, r1
	mov r2, r9
	ldr r4, [r2, #4]
	sub r4, r4, r0
	lsl r4, r4, #8
	lsl r6, r6, #16
	mov r1, #192
	lsl r1, r1, #1
	add r0, r6, #0
	bl __divsi3
	add r1, r0, #0
	add r0, r4, #0
	bl __divsi3
	str r0, [r7, #20]
	mov r0, #240
	str r0, [r7, #68]
	add r2, sp, #12
	mov r0, r8
	mov r1, r9
	bl sub_08053200
_080139E4:
	mov r1, r10
	strb r0, [r1, #0]
	bl sub_08025044
	cmp r0, #0
	beq _080139F8
	add r0, r7, #0
	mov r1, #120
	bl sub_08024164
_080139F8:
	add r0, r7, #0
_080139FA:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08013A0C:
	.4byte 0xFFFFFD00
