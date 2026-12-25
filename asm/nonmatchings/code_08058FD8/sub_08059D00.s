	thumb_func_start sub_08059D00
sub_08059D00:
	push {r4, r5, r6, r7, lr}
	ldr r7, _08059D58
	ldr r1, [r7, #4]
	mov r0, #164
	mul r1, r0
	add r0, r7, #0
	add r0, #20
	add r6, r1, r0
	ldr r2, _08059D5C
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
	bl sub_08059B40
	add r5, r0, #0
	ldrh r0, [r6, #6]
	mov r3, #1
	ldrh r4, [r4, #28]
	cmp r0, r4
	bcs _08059D3E
	mov r3, #0
_08059D3E:
	ldrh r0, [r6, #6]
	ldr r1, [r7, #4]
	mov r2, #1
	bl sub_0803FE5C
	add r5, r5, r0
	cmp r5, #0
	bge _08059D50
	mov r5, #0
_08059D50:
	add r0, r5, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08059D58:
	.4byte gUnk_030069D0
_08059D5C:
	.4byte gUnk_0825C884
