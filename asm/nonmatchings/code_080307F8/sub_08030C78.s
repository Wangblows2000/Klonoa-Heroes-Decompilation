	thumb_func_start sub_08030C78
sub_08030C78:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r5, _08030CA0
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r5, #0]
	add r0, r4, #0
	bl sub_0802F568
	cmp r0, #0
	beq _08030CAC
	ldr r0, [r5, #0]
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _08030CA4
	add r1, r4, #0
	add r1, #215
	mov r0, #1
	b _08030CAA
_08030CA0:
	.4byte gUnk_03000038
_08030CA4:
	add r1, r4, #0
	add r1, #215
	mov r0, #0
_08030CAA:
	strb r0, [r1, #0]
_08030CAC:
	add r1, r4, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
