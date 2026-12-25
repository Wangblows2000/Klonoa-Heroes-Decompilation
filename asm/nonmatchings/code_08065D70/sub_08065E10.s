	thumb_func_start sub_08065E10
sub_08065E10:
	push {lr}
	lsl r0, r0, #16
	ldr r2, _08065E3C
	ldr r1, _08065E40
	lsr r0, r0, #13
	add r0, r0, r1
	ldrh r3, [r0, #4]
	lsl r1, r3, #1
	add r1, r1, r3
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r2, [r1, #0]
	ldr r1, [r2, #0]
	ldr r0, [r0, #0]
	cmp r1, r0
	bne _08065E36
	add r0, r2, #0
	bl sub_0806655C
_08065E36:
	pop {r0}
	bx r0
	.align 2, 0
_08065E3C:
	.4byte gUnk_0806D39C
_08065E40:
	.4byte gUnk_0806D420
