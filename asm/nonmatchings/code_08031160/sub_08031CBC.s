	thumb_func_start sub_08031CBC
sub_08031CBC:
	push {r4, r5, lr}
	add r2, r1, #0
	ldr r5, _08031CF8
	add r4, r0, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [r5, #0]
	mov r1, #216
	lsl r1, r1, #1
	add r2, r2, r1
	ldrh r1, [r0, #2]
	add r0, r2, #0
	bl sub_08031C2C
	add r1, r0, #0
	cmp r1, #0
	beq _08031CEA
	mov r0, #0
	strb r0, [r1, #2]
	ldr r0, [r5, #0]
	ldrh r0, [r0, #2]
	bl sub_080341DC
_08031CEA:
	ldr r0, [r4, #0]
	add r0, #4
	str r0, [r4, #0]
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
_08031CF8:
	.4byte gUnk_0300003C
