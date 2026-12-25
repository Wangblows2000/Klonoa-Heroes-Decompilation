	thumb_func_start sub_08019B24
sub_08019B24:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_08019A18
	cmp r0, #0
	beq _08019B4E
	ldr r0, [r4, #52]
	ldrb r1, [r4, #1]
	bl sub_08034B2C
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	mov r3, #80
	bl sub_08035278
	b _08019B82
_08019B4E:
	ldr r2, [r4, #4]
	asr r2, r2, #8
	ldr r1, _08019B88
	add r0, r1, #0
	add r0, #98
	mov r3, #0
	ldrsh r0, [r0, r3]
	sub r2, r2, r0
	ldr r3, [r4, #12]
	asr r3, r3, #8
	add r1, #100
	mov r5, #0
	ldrsh r0, [r1, r5]
	sub r3, r3, r0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	lsl r2, r2, #16
	asr r2, r2, #16
	lsl r3, r3, #16
	asr r3, r3, #16
	bl sub_08035080
_08019B82:
	pop {r4, r5}
	pop {r0}
	bx r0
_08019B88:
	.4byte gUnk_03005F60
