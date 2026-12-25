	thumb_func_start sub_08059CA0
sub_08059CA0:
	push {r4, r5, r6, r7, lr}
	ldr r7, _08059CF8
	ldr r1, [r7, #4]
	mov r0, #164
	mul r1, r0
	add r0, r7, #0
	add r0, #20
	add r6, r1, r0
	ldr r2, _08059CFC
	mov r0, #14
	ldrsh r1, [r6, r0]
	lsl r1, r1, #1
	add r0, r6, #0
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r4, [r2, #0]
	add r4, r4, r0
	bl sub_08059AE0
	add r5, r0, #0
	ldrh r0, [r6, #4]
	mov r3, #1
	ldrh r4, [r4, #26]
	cmp r0, r4
	bcs _08059CDE
	mov r3, #0
_08059CDE:
	ldrh r0, [r6, #4]
	ldr r1, [r7, #4]
	mov r2, #0
	bl sub_0803FE5C
	add r5, r5, r0
	cmp r5, #0
	bge _08059CF0
	mov r5, #0
_08059CF0:
	add r0, r5, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08059CF8:
	.4byte gUnk_030069D0
_08059CFC:
	.4byte gUnk_0825C884
