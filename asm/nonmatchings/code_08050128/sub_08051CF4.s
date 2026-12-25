	thumb_func_start sub_08051CF4
sub_08051CF4:
	push {r4, lr}
	mov r1, #0
	strh r1, [r0, #32]
	strh r1, [r0, #34]
	ldr r0, _08051D30
	ldr r3, _08051D34
	ldr r2, _08051D38
	add r1, r3, r2
	mov r2, #0
	ldrsb r2, [r1, r2]
	lsl r2, r2, #8
	mov r4, #202
	lsl r4, r4, #1
	add r1, r3, r4
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08051D3C
	mov r1, #252
	lsl r1, r1, #6
	bl sub_080550D8
	pop {r4}
	pop {r0}
	bx r0
_08051D30:
	.4byte 0x4000052
_08051D34:
	.4byte gUnk_03003670
_08051D38:
	.4byte 0x195
_08051D3C:
	.4byte 0x4000048
