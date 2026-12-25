	thumb_func_start sub_08065918
sub_08065918:
	push {r4, r5, r6, lr}
	add r5, r1, #0
	ldrb r1, [r5, #0]
	mov r0, #128
	tst r0, r1
	beq _08065950
	ldr r4, [r5, #32]
	cmp r4, #0
	beq _0806594E
	mov r6, #0
_0806592C:
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08065946
	ldrb r0, [r4, #1]
	mov r3, #7
	and r0, r3
	beq _08065944
	ldr r3, _08065958
	ldr r3, [r3, #0]
	ldr r3, [r3, #44]
	bl _08065908
_08065944:
	strb r6, [r4, #0]
_08065946:
	str r6, [r4, #44]
	ldr r4, [r4, #52]
	cmp r4, #0
	bne _0806592C
_0806594E:
	str r4, [r5, #32]
_08065950:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08065958:
	.4byte gUnk_03007FF0
