	thumb_func_start sub_08029BA0
sub_08029BA0:
	push {r4, r5, r6, r7, lr}
	ldr r7, _08029CDC
	mov r5, #0
	mov r0, #1
	strb r0, [r7, #3]
	ldr r6, _08029CE0
	ldr r0, _08029CE4
	str r0, [r6, #0]
	ldr r1, _08029CE8
	add r2, r0, r1
	mov r1, #254
	strb r1, [r2, #0]
	ldr r2, _08029CEC
	add r0, r0, r2
	strb r5, [r0, #0]
	ldr r0, [r6, #0]
	ldr r1, _08029CF0
	add r0, r0, r1
	strb r5, [r0, #0]
	ldr r0, [r6, #0]
	sub r2, #12
	add r1, r0, r2
	mov r2, #0
	strh r5, [r1, #0]
	ldr r1, _08029CF4
	add r0, r0, r1
	strb r2, [r0, #0]
	ldr r0, [r6, #0]
	sub r1, #15
	add r0, r0, r1
	strb r2, [r0, #0]
	ldr r0, [r6, #0]
	ldr r2, _08029CF8
	add r1, r0, r2
	strh r5, [r1, #0]
	sub r2, #14
	add r1, r0, r2
	strh r5, [r1, #0]
	add r2, #2
	add r1, r0, r2
	strh r5, [r1, #0]
	add r2, #2
	add r1, r0, r2
	strh r5, [r1, #0]
	add r2, #2
	add r1, r0, r2
	strh r5, [r1, #0]
	ldr r1, _08029CFC
	add r0, r0, r1
	strh r5, [r0, #0]
	ldr r4, _08029D00
	ldr r0, [r4, #0]
	mov r1, #240
	lsl r1, r1, #24
	and r0, r1
	cmp r0, #0
	bne _08029C16
	bl sub_08028238
_08029C16:
	ldr r1, [r6, #0]
	ldr r0, [r4, #0]
	asr r0, r0, #8
	ldr r2, _08029D04
	add r1, r1, r2
	strb r0, [r1, #0]
	ldr r0, [r6, #0]
	ldr r1, [r4, #0]
	add r2, #1
	add r0, r0, r2
	strb r1, [r0, #0]
	bl sub_08034410
	bl sub_08034460
	ldr r1, [r6, #0]
	ldr r4, _08029D08
	add r1, r1, r4
	str r0, [r1, #0]
	mov r1, #1
	bl sub_08034CE4
	ldr r0, [r6, #0]
	add r0, r0, r4
	ldr r0, [r0, #0]
	mov r1, #0
	mov r2, #31
	bl sub_080347BC
	ldr r1, [r6, #0]
	ldr r0, _08029D0C
	add r2, r1, r0
	mov r0, #240
	lsl r0, r0, #7
	str r0, [r2, #0]
	ldr r2, _08029D10
	add r0, r1, r2
	str r5, [r0, #0]
	ldr r0, _08029D14
	add r1, r1, r0
	mov r0, #220
	lsl r0, r0, #7
	str r0, [r1, #0]
	add r0, r7, #0
	add r0, #98
	strh r5, [r0, #0]
	add r0, #2
	strh r5, [r0, #0]
	ldr r1, _08029D18
	add r2, r1, #0
	add r2, #228
	mov r0, #240
	strh r0, [r2, #0]
	add r1, #230
	mov r0, #160
	strh r0, [r1, #0]
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08029D1C
	bl sub_080550D8
	bl sub_08029188
	ldr r0, [r6, #0]
	ldr r2, _08029D20
	add r1, r0, r2
	strh r5, [r1, #0]
	mov r1, #128
	lsl r1, r1, #5
	bl sub_08027D60
	ldr r0, [r6, #0]
	ldr r1, _08029D24
	add r0, r0, r1
	strh r5, [r0, #0]
	ldr r0, _08029D28
	mov r1, #255
	bl sub_080550D8
	ldr r0, _08029D2C
	mov r1, #31
	bl sub_080550D8
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08029CDC:
	.4byte gUnk_03005F60
_08029CE0:
	.4byte gUnk_03000004
_08029CE4:
	.4byte gUnk_020316C0
_08029CE8:
	.4byte 0x102A
_08029CEC:
	.4byte 0x1F10
_08029CF0:
	.4byte 0x1041
_08029CF4:
	.4byte 0x103E
_08029CF8:
	.4byte 0x1F16
_08029CFC:
	.4byte 0x1F14
_08029D00:
	.4byte gUnk_03000008
_08029D04:
	.4byte 0x102B
_08029D08:
	.4byte 0x1064
_08029D0C:
	.4byte 0x1068
_08029D10:
	.4byte 0x106C
_08029D14:
	.4byte 0x1070
_08029D18:
	.4byte gUnk_03003670
_08029D1C:
	.4byte 0x1161
_08029D20:
	.4byte 0x1504
_08029D24:
	.4byte 0x1F06
_08029D28:
	.4byte 0x4000050
_08029D2C:
	.4byte 0x4000054
