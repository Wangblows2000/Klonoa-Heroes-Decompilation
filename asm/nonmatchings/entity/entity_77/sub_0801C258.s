	thumb_func_start sub_0801C258
sub_0801C258:
	push {r4, r5, r6, r7, lr}
	add r6, r1, #0
	add r4, r2, #0
	ldr r5, _0801C2CC
	ldr r0, [r0, #52]
	ldrb r0, [r0, #23]
	bl sub_08054F2C
	lsl r7, r0, #4
	ldr r1, _0801C2D0
	add r0, r7, r1
	add r1, r4, #0
	add r1, #11
	lsl r1, r1, #1
	lsl r6, r6, #5
	add r1, r1, r6
	mov r2, #157
	lsl r2, r2, #2
	add r5, r5, r2
	add r1, r1, r5
	ldrh r1, [r1, #0]
	bl sub_08054F94
	add r4, #1
	add r0, r4, #0
	mov r1, #3
	bl __modsi3
	add r4, r0, #0
	mov r1, #134
	lsl r1, r1, #1
	add r0, r7, r1
	add r1, r4, #0
	add r1, #11
	lsl r1, r1, #1
	add r1, r1, r6
	add r1, r1, r5
	ldrh r1, [r1, #0]
	bl sub_08054F94
	add r4, #1
	add r0, r4, #0
	mov r1, #3
	bl __modsi3
	ldr r1, _0801C2D4
	add r2, r7, r1
	add r0, #11
	lsl r0, r0, #1
	add r0, r0, r6
	add r0, r0, r5
	ldrh r1, [r0, #0]
	add r0, r2, #0
	bl sub_08054F94
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801C2CC:
	.4byte gUnk_020316C0
_0801C2D0:
	.4byte 0x10B
_0801C2D4:
	.4byte 0x10D
