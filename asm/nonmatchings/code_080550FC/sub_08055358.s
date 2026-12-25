	thumb_func_start sub_08055358
sub_08055358:
	push {r4, r5, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _08055374
	mov r1, #164
	lsl r1, r1, #2
	add r2, r0, r1
	ldrh r1, [r2, #0]
	add r5, r0, #0
	cmp r1, #63
	bls _0805538C
	mov r0, #0
	b _080553D0
	.align 2, 0
_08055374:
	.4byte gUnk_030069D0
_08055378:
	ldr r0, _08055388
	add r1, r5, r0
	add r1, r3, r1
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	b _080553CE
	.align 2, 0
_08055388:
	.4byte 0x352
_0805538C:
	mov r3, #0
	ldrh r0, [r2, #0]
	cmp r3, r0
	bge _080553A8
	add r2, r0, #0
	ldr r0, _080553D8
	add r1, r5, r0
_0805539A:
	ldrh r0, [r1, #0]
	cmp r0, r4
	beq _08055378
	add r1, #2
	add r3, #1
	cmp r3, r2
	blt _0805539A
_080553A8:
	mov r1, #164
	lsl r1, r1, #2
	add r2, r5, r1
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	ldr r3, _080553D8
	add r1, r5, r3
	add r0, r0, r1
	strh r4, [r0, #0]
	ldr r0, _080553DC
	add r1, r5, r0
	ldrh r3, [r2, #0]
	add r1, r1, r3
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
_080553CE:
	mov r0, #1
_080553D0:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_080553D8:
	.4byte 0x292
_080553DC:
	.4byte 0x352
