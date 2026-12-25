	thumb_func_start sub_080310AC
sub_080310AC:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r3, r1, #0
	ldr r2, _080310D4
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r2, #0]
	ldrh r1, [r0, #0]
	ldr r0, _080310D8
	add r6, r2, #0
	cmp r1, r0
	beq _080310DC
	mov r4, #1
	mov r0, #182
	lsl r0, r0, #2
	add r2, r3, r0
	ldrh r1, [r2, #0]
	mov r7, #128
	lsl r7, r7, #1
	b _080310EA
_080310D4:
	.4byte gUnk_0300003C
_080310D8:
	.4byte 0x13F
_080310DC:
	mov r4, #2
	mov r0, #182
	lsl r0, r0, #2
	add r2, r3, r0
	ldrh r1, [r2, #0]
	mov r7, #128
	lsl r7, r7, #2
_080310EA:
	add r0, r7, #0
	orr r0, r1
	strh r0, [r2, #0]
	ldr r0, [r6, #0]
	ldrh r0, [r0, #2]
	cmp r0, #0
	bne _08031106
	mov r0, #182
	lsl r0, r0, #2
	add r1, r3, r0
	ldrh r0, [r1, #0]
	orr r4, r0
	strh r4, [r1, #0]
	b _08031112
_08031106:
	mov r7, #182
	lsl r7, r7, #2
	add r1, r3, r7
	ldrh r0, [r1, #0]
	bic r0, r4
	strh r0, [r1, #0]
_08031112:
	add r1, r5, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
