	thumb_func_start sub_08055318
sub_08055318:
	push {lr}
	lsl r0, r0, #16
	lsr r0, r0, #16
	ldr r3, _08055344
	ldr r2, _08055348
	add r1, r3, r2
	add r1, r0, r1
	ldrb r2, [r1, #0]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #126
	bgt _08055350
	add r0, r2, #1
	strb r0, [r1, #0]
	ldr r0, _0805534C
	add r1, r3, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	mov r0, #1
	b _08055352
	.align 2, 0
_08055344:
	.4byte gUnk_030069D0
_08055348:
	.4byte 0x39A
_0805534C:
	.4byte 0x3A2
_08055350:
	mov r0, #0
_08055352:
	pop {r1}
	bx r1
