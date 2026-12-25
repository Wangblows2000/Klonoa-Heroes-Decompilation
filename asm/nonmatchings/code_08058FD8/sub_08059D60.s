	thumb_func_start sub_08059D60
sub_08059D60:
	push {r4, r5, r6, r7, lr}
	ldr r7, _08059DBC
	ldr r1, [r7, #4]
	mov r0, #164
	mul r1, r0
	add r0, r7, #0
	add r0, #20
	add r6, r1, r0
	ldr r2, _08059DC0
	add r0, r6, #0
	add r0, #88
	mov r3, #0
	ldrsh r1, [r0, r3]
	lsl r1, r1, #1
	add r0, #4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08059DC4
	add r0, r0, r1
	ldr r4, [r2, #0]
	add r4, r4, r0
	bl sub_08059BA0
	add r5, r0, #0
	ldrh r0, [r6, #8]
	mov r3, #1
	ldrh r4, [r4, #26]
	cmp r0, r4
	bcs _08059DA2
	mov r3, #0
_08059DA2:
	ldrh r0, [r6, #8]
	ldr r1, [r7, #4]
	mov r2, #2
	bl sub_0803FE5C
	add r5, r5, r0
	cmp r5, #0
	bge _08059DB4
	mov r5, #0
_08059DB4:
	add r0, r5, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08059DBC:
	.4byte gUnk_030069D0
_08059DC0:
	.4byte gUnk_0825C888
_08059DC4:
	.4byte gUnk_0825C884
