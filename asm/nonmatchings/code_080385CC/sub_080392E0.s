	thumb_func_start sub_080392E0
sub_080392E0:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08039138
	ldr r1, [r4, #80]
	cmp r1, #0
	bge _08039304
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08039312
	ldr r0, [r4, #80]
	add r0, #1
	str r0, [r4, #80]
	cmp r0, #0
	bne _08039312
	b _0803930C
_08039304:
	sub r0, r1, #1
	str r0, [r4, #80]
	cmp r1, #0
	bne _08039312
_0803930C:
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08039312:
	pop {r4}
	pop {r0}
	bx r0
