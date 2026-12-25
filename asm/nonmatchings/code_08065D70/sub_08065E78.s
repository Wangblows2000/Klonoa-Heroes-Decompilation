	thumb_func_start sub_08065E78
sub_08065E78:
	push {r4, r5, lr}
	ldr r0, _08065E9C
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	beq _08065E96
	ldr r5, _08065EA0
	add r4, r0, #0
_08065E88:
	ldr r0, [r5, #0]
	bl sub_0806655C
	add r5, #12
	sub r4, #1
	cmp r4, #0
	bne _08065E88
_08065E96:
	pop {r4, r5}
	pop {r0}
	bx r0
_08065E9C:
	.4byte 0xB
_08065EA0:
	.4byte gUnk_0806D39C
