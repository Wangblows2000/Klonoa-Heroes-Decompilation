	thumb_func_start sub_0803061C
sub_0803061C:
	push {r4, r5, lr}
	ldr r4, _0803064C
	add r5, r0, #0
	add r5, #180
	ldr r0, [r5, #0]
	str r0, [r4, #0]
	ldrh r0, [r0, #4]
	bl sub_08033748
	ldr r4, [r4, #0]
	mov r2, #2
	ldrsh r1, [r4, r2]
	cmp r1, #1
	bne _0803063A
	eor r0, r1
_0803063A:
	cmp r0, #0
	beq _08030650
	mov r0, #6
	ldrsh r1, [r4, r0]
	lsl r1, r1, #2
	ldr r0, [r5, #0]
	add r0, r0, r1
	b _08030654
	.align 2, 0
_0803064C:
	.4byte gUnk_03000040
_08030650:
	ldr r0, [r5, #0]
	add r0, #8
_08030654:
	str r0, [r5, #0]
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
