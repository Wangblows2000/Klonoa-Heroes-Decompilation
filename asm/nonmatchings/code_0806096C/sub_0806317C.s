	thumb_func_start sub_0806317C
sub_0806317C:
	push {r4, r5, r6, lr}
	ldr r1, _080631D8
	ldr r2, [r1, #4]
	mov r0, #164
	mul r2, r0
	add r0, r1, #0
	add r0, #20
	add r2, r2, r0
	mov r4, #0
	mov r3, #0
	add r5, r1, #0
	ldr r0, _080631DC
	mov r12, r0
	ldrh r6, [r2, #16]
	cmp r4, r6
	bge _080631B8
	mov r1, #130
	lsl r1, r1, #1
	add r1, r12
_080631A2:
	mov r6, #14
	ldrsh r0, [r2, r6]
	cmp r3, r0
	beq _080631B0
	strh r3, [r1, #0]
	add r1, #2
	add r4, #1
_080631B0:
	add r3, #1
	ldrh r0, [r2, #16]
	cmp r3, r0
	blt _080631A2
_080631B8:
	mov r0, #194
	lsl r0, r0, #1
	add r0, r12
	str r4, [r0, #0]
	mov r0, #130
	lsl r0, r0, #1
	add r0, r12
	sub r2, r4, #1
	ldr r3, [r5, #4]
	mov r1, #0
	bl sub_0805A04C
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080631D8:
	.4byte gUnk_030069D0
_080631DC:
	.4byte gUnk_03006E10
