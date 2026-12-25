	thumb_func_start sub_08052C70
sub_08052C70:
	push {r4, r5, r6, r7, lr}
	lsl r0, r0, #16
	lsr r5, r0, #16
	lsl r1, r1, #16
	lsr r6, r1, #16
	lsl r2, r2, #16
	lsr r7, r2, #16
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r12, r3
	ldr r4, _08052CBC
	ldrh r3, [r4, #0]
	cmp r3, #0
	beq _08052CC4
	lsl r1, r3, #2
	ldr r2, _08052CC0
	lsl r0, r3, #5
	add r0, r0, r2
	strh r5, [r0, #6]
	add r0, r1, #1
	lsl r0, r0, #3
	add r0, r0, r2
	strh r6, [r0, #6]
	add r0, r1, #2
	lsl r0, r0, #3
	add r0, r0, r2
	strh r7, [r0, #6]
	add r1, #3
	lsl r1, r1, #3
	add r1, r1, r2
	mov r0, r12
	strh r0, [r1, #6]
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	add r0, r3, #0
	b _08052CC6
	.align 2, 0
_08052CBC:
	.4byte gUnk_03005F18
_08052CC0:
	.4byte gUnk_03005680
_08052CC4:
	mov r0, #0
_08052CC6:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
