	thumb_func_start sub_08065D70
sub_08065D70:
	push {lr}
	lsl r0, r0, #16
	ldr r2, _08065D9C
	ldr r1, _08065DA0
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
	beq _08065DA4
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08066478
	b _08065DB8
	.align 2, 0
_08065D9C:
	.4byte gUnk_0806D39C
_08065DA0:
	.4byte gUnk_0806D420
_08065DA4:
	ldr r2, [r1, #4]
	ldrh r0, [r1, #4]
	cmp r0, #0
	beq _08065DB0
	cmp r2, #0
	bge _08065DB8
_08065DB0:
	add r0, r1, #0
	add r1, r3, #0
	bl sub_08066478
_08065DB8:
	pop {r0}
	bx r0
