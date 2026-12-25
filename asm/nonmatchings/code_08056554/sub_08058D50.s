	thumb_func_start sub_08058D50
sub_08058D50:
	push {r4, r5, lr}
	bl sub_08059884
	lsl r0, r0, #16
	lsr r3, r0, #16
	mov r2, #0
	ldr r4, _08058D98
	mov r1, #164
	lsl r1, r1, #2
	add r0, r4, r1
	ldrh r1, [r0, #0]
	cmp r2, r1
	bge _08058D86
	ldr r0, _08058D9C
	add r5, r4, r0
	ldrh r0, [r5, #0]
	cmp r0, r3
	beq _08058D86
	add r4, r1, #0
	add r1, r5, #0
_08058D78:
	add r1, #2
	add r2, #1
	cmp r2, r4
	bge _08058D86
	ldrh r0, [r1, #0]
	cmp r0, r3
	bne _08058D78
_08058D86:
	lsl r0, r2, #16
	lsr r3, r0, #16
	add r0, r3, #0
	bl sub_08059180
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08058D98:
	.4byte gUnk_030069D0
_08058D9C:
	.4byte 0x292
