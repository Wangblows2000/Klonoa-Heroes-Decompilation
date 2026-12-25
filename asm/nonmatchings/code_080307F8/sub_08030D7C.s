	thumb_func_start sub_08030D7C
sub_08030D7C:
	push {r4, lr}
	add r4, r0, #0
	add r2, r1, #0
	ldr r1, _08030DA0
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r1, #0]
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _08030DA4
	mov r1, #220
	lsl r1, r1, #1
	add r0, r2, r1
	bl sub_080338B4
	b _08030DAE
	.align 2, 0
_08030DA0:
	.4byte gUnk_03000038
_08030DA4:
	mov r1, #220
	lsl r1, r1, #1
	add r0, r2, r1
	bl sub_080338C0
_08030DAE:
	add r1, r4, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
