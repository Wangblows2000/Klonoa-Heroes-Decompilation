	thumb_func_start sub_080632B4
sub_080632B4:
	push {r4, r5, r6, r7, lr}
	ldr r2, _08063318
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r0, r1, r0
	mov r1, #0
	mov r3, #0
	add r4, r0, #0
	add r4, #90
	add r6, r2, #0
	ldr r2, _0806331C
	mov r12, r2
	ldrh r7, [r4, #0]
	cmp r1, r7
	bge _080632F8
	add r5, r0, #0
	add r5, #88
	mov r2, #130
	lsl r2, r2, #1
	add r2, r12
_080632E2:
	mov r7, #0
	ldrsh r0, [r5, r7]
	cmp r3, r0
	beq _080632F0
	strh r3, [r2, #0]
	add r2, #2
	add r1, #1
_080632F0:
	add r3, #1
	ldrh r0, [r4, #0]
	cmp r3, r0
	blt _080632E2
_080632F8:
	mov r0, #194
	lsl r0, r0, #1
	add r0, r12
	str r1, [r0, #0]
	mov r0, #130
	lsl r0, r0, #1
	add r0, r12
	sub r2, r1, #1
	ldr r3, [r6, #4]
	mov r1, #0
	bl sub_0805A264
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08063318:
	.4byte gUnk_030069D0
_0806331C:
	.4byte gUnk_03006E10
