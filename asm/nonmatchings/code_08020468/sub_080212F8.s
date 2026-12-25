	thumb_func_start sub_080212F8
sub_080212F8:
	push {r4, r5, lr}
	add r2, r0, #0
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08021348
	ldr r0, _08021344
	str r0, [r4, #60]
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #6
	bl sub_080347BC
	mov r0, #0
	strb r0, [r5, #0]
	mov r0, #1
	strb r0, [r4, #2]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
	b _0802134A
_08021344:
	.4byte sub_08024A24
_08021348:
	mov r0, #0
_0802134A:
	pop {r4, r5}
	pop {r1}
	bx r1
