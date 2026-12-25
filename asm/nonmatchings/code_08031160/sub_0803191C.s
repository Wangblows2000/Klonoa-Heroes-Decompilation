	thumb_func_start sub_0803191C
sub_0803191C:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r7, _08031950
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r7, #0]
	mov r2, #2
	ldrsh r1, [r0, r2]
	add r0, r5, #0
	bl sub_08031CFC
	add r4, r0, #0
	add r0, r5, #0
	add r0, #188
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #5
	bne _08031954
	mov r2, #198
	lsl r2, r2, #2
	add r0, r6, r2
	ldrh r0, [r0, #0]
	sub r1, r0, #1
	b _0803195A
	.align 2, 0
_08031950:
	.4byte gUnk_03000040
_08031954:
	ldr r0, [r7, #0]
	mov r2, #4
	ldrsh r1, [r0, r2]
_0803195A:
	add r0, r4, #0
	bl sub_0802D3D4
	add r4, r0, #0
	cmp r4, #0
	beq _08031974
	add r0, r5, #0
	add r1, r6, #0
	bl sub_08031880
	add r0, r5, #0
	add r0, #224
	str r4, [r0, #0]
_08031974:
	add r1, r5, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
