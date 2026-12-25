	thumb_func_start sub_08064B94
sub_08064B94:
	push {lr}
	lsl r0, r0, #16
	ldr r1, _08064BC8
	lsr r0, r0, #13
	add r0, r0, r1
	ldrh r3, [r0, #4]
	ldr r2, _08064BCC
	lsl r1, r3, #1
	add r1, r1, r3
	lsl r1, r1, #2
	add r1, r1, r2
	ldr r1, [r1, #0]
	ldr r2, [r0, #0]
	ldr r0, [r1, #0]
	cmp r2, r0
	bne _08064BC2
	mov r1, #245
	lsl r1, r1, #2
	add r0, r3, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	bl sub_08065D44
_08064BC2:
	pop {r0}
	bx r0
	.align 2, 0
_08064BC8:
	.4byte gUnk_0806D420
_08064BCC:
	.4byte gUnk_0806D39C
