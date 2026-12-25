	thumb_func_start sub_08065EB0
sub_08065EB0:
	push {r4, r5, lr}
	ldr r0, _08065ED4
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	beq _08065ECE
	ldr r5, _08065ED8
	add r4, r0, #0
_08065EC0:
	ldr r0, [r5, #0]
	bl sub_08065C84
	add r5, #12
	sub r4, #1
	cmp r4, #0
	bne _08065EC0
_08065ECE:
	pop {r4, r5}
	pop {r0}
	bx r0
_08065ED4:
	.4byte 0xB
_08065ED8:
	.4byte gUnk_0806D39C
