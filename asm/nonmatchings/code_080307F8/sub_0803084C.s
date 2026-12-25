	thumb_func_start sub_0803084C
sub_0803084C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	add r5, r0, #0
	add r7, r1, #0
	add r6, r5, #0
	add r6, #216
	ldr r0, [r6, #0]
	cmp r0, #0
	beq _080308B6
	ldr r0, _080308D0
	mov r9, r0
	add r0, r5, #0
	add r0, #180
	ldr r2, [r0, #0]
	mov r1, r9
	str r2, [r1, #0]
	ldrb r4, [r2, #2]
	ldrh r1, [r2, #0]
	ldr r0, _080308D4
	mov r3, #0
	mov r8, r3
	cmp r1, r0
	bne _08030884
	ldrh r2, [r2, #6]
	mov r8, r2
_08030884:
	add r0, r5, #0
	bl sub_0802F568
	cmp r0, #0
	beq _08030896
	add r0, r4, #0
	add r0, #16
	lsl r0, r0, #24
	lsr r4, r0, #24
_08030896:
	mov r0, #31
	and r4, r0
	mov r0, #52
	mul r0, r4
	mov r1, #231
	lsl r1, r1, #2
	add r0, r0, r1
	add r0, r7, r0
	ldr r1, [r6, #0]
	mov r3, r9
	ldr r2, [r3, #0]
	ldrh r2, [r2, #4]
	str r4, [sp, #0]
	mov r3, r8
	bl sub_0802F078
_080308B6:
	add r1, r5, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
	mov r0, #1
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080308D0:
	.4byte gUnk_03000044
_080308D4:
	.4byte 0x119
