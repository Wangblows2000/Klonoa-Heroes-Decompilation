	thumb_func_start sub_08065D44
sub_08065D44:
	push {lr}
	lsl r0, r0, #16
	ldr r2, _08065D68
	ldr r1, _08065D6C
	lsr r0, r0, #13
	add r0, r0, r1
	ldrh r3, [r0, #4]
	lsl r1, r3, #1
	add r1, r1, r3
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r2, [r1, #0]
	ldr r1, [r0, #0]
	add r0, r2, #0
	bl sub_08066478
	pop {r0}
	bx r0
_08065D68:
	.4byte gUnk_0806D39C
_08065D6C:
	.4byte gUnk_0806D420
