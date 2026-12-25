	thumb_func_start sub_08065DBC
sub_08065DBC:
	push {lr}
	lsl r0, r0, #16
	ldr r2, _08065DE8
	ldr r1, _08065DEC
	lsr r0, r0, #13
	add r0, r0, r1
	ldrh r3, [r0, #4]
	lsl r1, r3, #1
	add r1, r1, r3
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	ldr r3, [r1, #0]
	ldr r2, [r0, #0]
	cmp r3, r2
	beq _08065DF0
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08066478
	b _08065E0C
	.align 2, 0
_08065DE8:
	.4byte gUnk_0806D39C
_08065DEC:
	.4byte gUnk_0806D420
_08065DF0:
	ldr r2, [r1, #4]
	ldrh r0, [r1, #4]
	cmp r0, #0
	bne _08065E02
	add r0, r1, #0
	add r1, r3, #0
	bl sub_08066478
	b _08065E0C
_08065E02:
	cmp r2, #0
	bge _08065E0C
	add r0, r1, #0
	bl sub_08065C84
_08065E0C:
	pop {r0}
	bx r0
