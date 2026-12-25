	thumb_func_start sub_08052978
sub_08052978:
	push {r4, r5, r6, r7, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsl r1, r1, #16
	lsr r6, r1, #16
	lsl r2, r2, #16
	lsr r7, r2, #16
	add r5, r3, #0
	add r5, #64
	ldr r0, _080529C0
	cmp r5, r0
	bhi _080529BA
	ldr r0, _080529C4
	mov r12, r0
	ldr r3, [r0, #0]
	lsl r1, r3, #1
	add r1, r1, r3
	lsl r1, r1, #2
	ldr r0, _080529C8
	add r1, r1, r0
	ldr r2, _080529CC
	lsl r0, r5, #2
	add r0, r0, r2
	ldr r2, [r0, #0]
	str r2, [r1, #0]
	str r1, [r0, #0]
	lsl r0, r6, #16
	orr r0, r4
	str r0, [r1, #4]
	strh r7, [r1, #8]
	add r3, #1
	mov r0, r12
	str r3, [r0, #0]
_080529BA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080529C0:
	.4byte 0x11F
_080529C4:
	.4byte gUnk_03005A84
_080529C8:
	.4byte gUnk_03004C70
_080529CC:
	.4byte gUnk_03005A90
