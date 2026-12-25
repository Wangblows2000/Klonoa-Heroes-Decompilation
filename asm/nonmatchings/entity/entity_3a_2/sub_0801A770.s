	thumb_func_start sub_0801A770
sub_0801A770:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	strb r4, [r6, #8]
	lsl r0, r4, #1
	add r4, r0, r4
	ldr r0, [r6, #28]
	ldr r0, [r0, #72]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	beq _0801A78E
	add r4, #2
	b _0801A79A
_0801A78E:
	ldr r0, [r6, #32]
	ldr r0, [r0, #72]
	and r0, r1
	cmp r0, #0
	beq _0801A79A
	add r4, #1
_0801A79A:
	ldr r5, [r6, #28]
	ldr r0, [r5, #72]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	beq _0801A7B4
	ldr r0, [r5, #52]
	ldrb r2, [r5, #1]
	mov r1, #1
	bl sub_08034BF8
	b _0801A7BE
_0801A7B4:
	ldr r0, [r5, #52]
	ldrb r2, [r5, #1]
	mov r1, #0
	bl sub_08034BF8
_0801A7BE:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, _0801A7F8
	lsl r4, r4, #1
	add r2, r4, r2
	ldrb r2, [r2, #0]
	bl sub_080347BC
	ldr r0, [r5, #52]
	ldrb r1, [r5, #1]
	bl sub_08034B2C
	ldr r5, [r6, #32]
	ldr r0, [r5, #72]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	beq _0801A7FC
	ldr r0, [r5, #52]
	ldrb r2, [r5, #1]
	mov r1, #1
	bl sub_08034BF8
	b _0801A806
_0801A7F8:
	.4byte gUnk_08068384
_0801A7FC:
	ldr r0, [r5, #52]
	ldrb r2, [r5, #1]
	mov r1, #0
	bl sub_08034BF8
_0801A806:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, _0801A82C
	add r2, #1
	add r2, r4, r2
	ldrb r2, [r2, #0]
	bl sub_080347BC
	ldr r0, [r5, #52]
	ldrb r1, [r5, #1]
	bl sub_08034B2C
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801A82C:
	.4byte gUnk_08068384
