	thumb_func_start ScrollArrow_Draw
ScrollArrow_Draw:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r4, [sp, #28]
	ldr r5, [sp, #32]
	ldr r6, [sp, #36]
	lsl r0, r0, #16
	lsr r7, r0, #16
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r8, r1
	lsl r3, r3, #16
	lsr r3, r3, #16
	lsl r4, r4, #16
	lsr r4, r4, #16
	mov r9, r4
	lsl r5, r5, #16
	lsr r5, r5, #16
	lsl r6, r6, #16
	lsr r6, r6, #16
	lsl r2, r2, #16
	asr r2, r2, #16
	cmp r2, #1
	beq _080261C0
	cmp r2, #1
	ble _0802616E
	cmp r2, #2
	beq _08026208
	cmp r2, #3
	beq _08026254
_0802616E:
	lsl r0, r7, #16
	ldr r1, _080261B8
	add r0, r0, r1
	lsr r7, r0, #16
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #24
	bl __modsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _0802618A
	add r0, #7
_0802618A:
	asr r1, r0, #3
	sub r1, #4
	mov r2, r8
	lsl r0, r2, #16
	asr r0, r0, #16
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	mov r0, #255
	and r3, r0
	mov r1, #128
	lsl r1, r1, #7
	add r0, r1, #0
	orr r3, r0
	ldr r2, _080261BC
	add r0, r2, #0
	add r4, r7, #0
	and r4, r0
	mov r1, #128
	lsl r1, r1, #6
	add r0, r1, #0
	orr r4, r0
	b _0802628C
_080261B8:
	.4byte 0xFFF80000
_080261BC:
	.4byte 0x1FF
_080261C0:
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #24
	bl __modsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _080261D4
	add r0, #7
_080261D4:
	asr r0, r0, #3
	add r0, #8
	lsl r1, r7, #16
	asr r1, r1, #16
	sub r1, r1, r0
	mov r2, r8
	lsl r0, r2, #16
	ldr r2, _08026204
	add r0, r0, r2
	lsr r3, r0, #16
	mov r0, #255
	and r3, r0
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r3, r0
	lsl r1, r1, #23
	lsr r4, r1, #23
	mov r1, #128
	lsl r1, r1, #5
	add r0, r1, #0
	orr r4, r0
	b _0802628C
	.align 2, 0
_08026204:
	.4byte 0xFFFC0000
_08026208:
	lsl r0, r7, #16
	ldr r1, _0802624C
	add r0, r0, r1
	lsr r7, r0, #16
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #24
	bl __modsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _08026224
	add r0, #7
_08026224:
	asr r1, r0, #3
	add r1, #4
	mov r2, r8
	lsl r0, r2, #16
	asr r0, r0, #16
	sub r0, r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	mov r0, #255
	and r3, r0
	mov r1, #128
	lsl r1, r1, #7
	add r0, r1, #0
	orr r3, r0
	ldr r2, _08026250
	add r0, r2, #0
	add r4, r0, #0
	and r4, r7
	b _0802628C
	.align 2, 0
_0802624C:
	.4byte 0xFFF80000
_08026250:
	.4byte 0x1FF
_08026254:
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #24
	bl __modsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bge _08026268
	add r0, #7
_08026268:
	asr r0, r0, #3
	sub r0, #8
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r0
	mov r2, r8
	lsl r0, r2, #16
	ldr r2, _080262B8
	add r0, r0, r2
	lsr r3, r0, #16
	mov r0, #255
	and r3, r0
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r3, r0
	lsl r1, r1, #23
	lsr r4, r1, #23
_0802628C:
	lsl r1, r6, #16
	asr r1, r1, #4
	mov r2, r9
	lsl r0, r2, #16
	asr r0, r0, #6
	orr r1, r0
	ldr r0, _080262BC
	and r0, r5
	orr r1, r0
	lsl r1, r1, #16
	lsr r2, r1, #16
	add r0, r3, #0
	add r1, r4, #0
	bl Oam_AddRaw
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080262B8:
	.4byte 0xFFFC0000
_080262BC:
	.4byte 0x3FF
