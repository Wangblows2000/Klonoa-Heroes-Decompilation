	thumb_func_start sub_08065C84
sub_08065C84:
	add r2, r0, #0
	ldr r3, [r2, #52]
	ldr r0, _08065C98
	cmp r3, r0
	bne _08065C96
	ldr r0, [r2, #4]
	ldr r1, _08065C9C
	and r0, r1
	str r0, [r2, #4]
_08065C96:
	bx lr
_08065C98:
	.4byte 0x68736D53
_08065C9C:
	.4byte 0x7FFFFFFF
