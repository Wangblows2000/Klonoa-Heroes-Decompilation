	thumb_func_start sub_08030464
sub_08030464:
	push {r4, lr}
	add r2, r1, #0
	ldr r1, _080304A0
	add r4, r0, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [r1, #0]
	ldrh r0, [r0, #2]
	mov r3, #196
	lsl r3, r3, #2
	add r1, r2, r3
	strh r0, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bne _08030492
	mov r1, #202
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r0, [r0, #0]
	mov r1, #0
	bl sub_0802EC00
_08030492:
	ldr r0, [r4, #0]
	add r0, #4
	str r0, [r4, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
_080304A0:
	.4byte gUnk_0300003C
