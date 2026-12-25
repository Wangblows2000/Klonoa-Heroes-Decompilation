	thumb_func_start sub_08039498
sub_08039498:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _080394B4
	mov r0, #58
	bl sub_08065D44
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_080394B4:
	pop {r4}
	pop {r0}
	bx r0
