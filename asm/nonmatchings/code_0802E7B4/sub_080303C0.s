	thumb_func_start sub_080303C0
sub_080303C0:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r4, r1, #0
	ldr r6, _0803041C
	add r5, r0, #0
	add r5, #180
	ldr r1, [r5, #0]
	str r1, [r6, #0]
	ldr r7, _08030420
	add r0, #128
	str r0, [r7, #0]
	bl sub_0802D1B0
	ldr r0, [r6, #0]
	mov r2, #2
	ldrsh r1, [r0, r2]
	add r0, r4, #0
	bl sub_08031E2C
	cmp r0, #0
	beq _0803040A
	ldr r1, [r7, #0]
	add r0, #128
	ldr r0, [r0, #0]
	str r0, [r1, #0]
	ldr r0, [r6, #0]
	mov r2, #4
	ldrsh r1, [r0, r2]
	mov r0, sp
	mov r2, #4
	bl sub_0802FC9C
	ldr r2, [r7, #0]
	ldr r0, [r2, #0]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r2, #0]
_0803040A:
	ldr r0, [r5, #0]
	add r0, #8
	str r0, [r5, #0]
	mov r0, #1
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803041C:
	.4byte gUnk_03000040
_08030420:
	.4byte gUnk_03000050
