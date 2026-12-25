	thumb_func_start sub_08019A18
sub_08019A18:
	push {lr}
	add r3, r0, #0
	ldr r1, [r3, #12]
	asr r1, r1, #8
	ldr r0, [r3, #8]
	asr r0, r0, #8
	sub r1, r1, r0
	ldr r0, _08019A48
	add r0, #100
	mov r2, #0
	ldrsh r0, [r0, r2]
	sub r2, r1, r0
	ldr r0, [r3, #52]
	ldrb r0, [r0, #16]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #19
	bhi _08019B1C
	lsl r0, r0, #2
	ldr r1, _08019A4C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08019A48:
	.4byte gUnk_03005F60
_08019A4C:
	.4byte _08019A50
_08019A50:
	.4byte _08019AA0
	.4byte _08019AE4
	.4byte _08019AA0
	.4byte _08019AE4
	.4byte _08019AA0
	.4byte _08019AFC
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019AFC
	.4byte _08019AFC
	.4byte _08019AA6
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019B1C
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019AA0
	.4byte _08019AA0
_08019AA0:
	mov r0, #32
	neg r0, r0
	b _08019B00
_08019AA6:
	add r0, r3, #0
	add r0, #47
	ldrb r3, [r0, #0]
	lsl r1, r3, #24
	lsr r0, r1, #24
	cmp r0, #1
	bls _08019ABA
	asr r0, r1, #24
	cmp r0, #7
	bne _08019AC0
_08019ABA:
	mov r0, #52
	neg r0, r0
	b _08019B00
_08019AC0:
	sub r0, r3, #3
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #2
	bhi _08019AA0
	mov r0, #16
	neg r0, r0
	cmp r2, r0
	blt _08019B12
	ldr r0, _08019AE0
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, #72
	b _08019B0E
	.align 2, 0
_08019AE0:
	.4byte gUnk_03003670
_08019AE4:
	mov r0, #32
	neg r0, r0
	cmp r2, r0
	blt _08019B12
	ldr r0, _08019AF8
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, #72
	b _08019B0E
_08019AF8:
	.4byte gUnk_03003670
_08019AFC:
	mov r0, #64
	neg r0, r0
_08019B00:
	cmp r2, r0
	blt _08019B12
	ldr r0, _08019B18
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, #64
_08019B0E:
	cmp r2, r0
	ble _08019B1C
_08019B12:
	mov r0, #0
	b _08019B1E
	.align 2, 0
_08019B18:
	.4byte gUnk_03003670
_08019B1C:
	mov r0, #1
_08019B1E:
	pop {r1}
	bx r1
