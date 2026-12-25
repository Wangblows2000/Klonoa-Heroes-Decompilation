	thumb_func_start sub_08025F14
sub_08025F14:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r0, [sp, #16]
	lsl r1, r1, #16
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #16
	lsr r3, r3, #16
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsr r5, r1, #16
	cmp r1, #0
	bge _08025F30
	mov r5, #0
_08025F30:
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #160
	ble _08025F3A
	mov r2, #160
_08025F3A:
	lsl r0, r3, #16
	cmp r0, #0
	bge _08025F42
	mov r3, #0
_08025F42:
	lsl r0, r4, #16
	asr r0, r0, #16
	cmp r0, #240
	ble _08025F4C
	mov r4, #240
_08025F4C:
	lsl r0, r3, #16
	asr r1, r0, #8
	lsl r0, r4, #16
	asr r0, r0, #16
	orr r1, r0
	lsl r0, r5, #16
	asr r4, r0, #8
	lsl r0, r2, #16
	asr r0, r0, #16
	orr r4, r0
	cmp r6, #0
	beq _08025F84
	ldr r0, _08025F7C
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08025F80
	lsl r1, r4, #16
	lsr r1, r1, #16
	bl sub_080550D8
	b _08025F98
	.align 2, 0
_08025F7C:
	.4byte 0x4000042
_08025F80:
	.4byte 0x4000046
_08025F84:
	ldr r0, _08025FA0
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08025FA4
	lsl r1, r4, #16
	lsr r1, r1, #16
	bl sub_080550D8
_08025F98:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08025FA0:
	.4byte 0x4000040
_08025FA4:
	.4byte 0x4000044
