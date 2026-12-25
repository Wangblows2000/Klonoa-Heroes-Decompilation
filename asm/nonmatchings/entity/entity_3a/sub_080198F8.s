	thumb_func_start sub_080198F8
sub_080198F8:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r0, [r4, #52]
	ldrb r1, [r4, #1]
	bl sub_08034B2C
	ldr r0, [r4, #12]
	asr r6, r0, #8
	ldr r0, [r4, #8]
	asr r0, r0, #8
	sub r0, r6, r0
	ldr r2, _0801992C
	add r1, r2, #0
	add r1, #100
	mov r3, #0
	ldrsh r5, [r1, r3]
	sub r3, r0, r5
	mov r0, #32
	neg r0, r0
	cmp r3, r0
	bge _08019930
	ldr r0, [r4, #4]
	asr r0, r0, #8
	sub r1, #2
	b _08019946
	.align 2, 0
_0801992C:
	.4byte gUnk_03005F60
_08019930:
	ldr r0, _08019968
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, #64
	cmp r3, r0
	ble _0801996C
	ldr r0, [r4, #4]
	asr r0, r0, #8
	add r1, r2, #0
	add r1, #98
_08019946:
	mov r2, #0
	ldrsh r1, [r1, r2]
	sub r2, r0, r1
	sub r3, r6, r5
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
	b _08019980
_08019968:
	.4byte gUnk_03003670
_0801996C:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	mov r3, #64
	bl sub_08035278
_08019980:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
