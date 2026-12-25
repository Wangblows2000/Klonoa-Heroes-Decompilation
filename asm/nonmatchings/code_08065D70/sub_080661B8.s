	thumb_func_start sub_080661B8
sub_080661B8:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	ldr r0, _08066238
	ldr r4, [r0, #0]
	mov r0, #240
	lsl r0, r0, #12
	and r0, r2
	lsr r2, r0, #16
	mov r6, #0
	strb r2, [r4, #8]
	ldr r1, _0806623C
	sub r0, r2, #1
	lsl r0, r0, #1
	add r0, r0, r1
	ldrh r5, [r0, #0]
	str r5, [r4, #16]
	mov r0, #198
	lsl r0, r0, #3
	add r1, r5, #0
	bl __divsi3
	strb r0, [r4, #11]
	ldr r0, _08066240
	mul r0, r5
	ldr r1, _08066244
	add r0, r0, r1
	ldr r1, _08066248
	bl __divsi3
	add r1, r0, #0
	str r1, [r4, #20]
	mov r0, #128
	lsl r0, r0, #17
	bl __divsi3
	add r0, #1
	asr r0, r0, #1
	str r0, [r4, #24]
	ldr r0, _0806624C
	strh r6, [r0, #0]
	ldr r4, _08066250
	ldr r0, _08066254
	add r1, r5, #0
	bl __divsi3
	neg r0, r0
	strh r0, [r4, #0]
	bl sub_080663C4
	ldr r1, _08066258
_0806621C:
	ldrb r0, [r1, #0]
	cmp r0, #159
	beq _0806621C
	ldr r1, _08066258
_08066224:
	ldrb r0, [r1, #0]
	cmp r0, #159
	bne _08066224
	ldr r1, _0806624C
	mov r0, #128
	strh r0, [r1, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08066238:
	.4byte gUnk_03007FF0
_0806623C:
	.4byte gUnk_0806ACFC
_08066240:
	.4byte 0x91D1B
_08066244:
	.4byte 0x1388
_08066248:
	.4byte 0x2710
_0806624C:
	.4byte 0x4000102
_08066250:
	.4byte 0x4000100
_08066254:
	.4byte 0x44940
_08066258:
	.4byte 0x4000006
