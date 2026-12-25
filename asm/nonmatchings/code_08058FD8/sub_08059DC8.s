	thumb_func_start sub_08059DC8
sub_08059DC8:
	push {r4, r5, r6, r7, lr}
	ldr r7, _08059E24
	ldr r1, [r7, #4]
	mov r0, #164
	mul r1, r0
	add r0, r7, #0
	add r0, #20
	add r6, r1, r0
	ldr r2, _08059E28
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
	ldr r1, _08059E2C
	add r0, r0, r1
	ldr r4, [r2, #0]
	add r4, r4, r0
	bl sub_08059C00
	add r5, r0, #0
	ldrh r0, [r6, #10]
	mov r3, #1
	ldrh r4, [r4, #28]
	cmp r0, r4
	bcs _08059E0A
	mov r3, #0
_08059E0A:
	ldrh r0, [r6, #10]
	ldr r1, [r7, #4]
	mov r2, #3
	bl sub_0803FE5C
	add r5, r5, r0
	cmp r5, #0
	bge _08059E1C
	mov r5, #0
_08059E1C:
	add r0, r5, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08059E24:
	.4byte gUnk_030069D0
_08059E28:
	.4byte gUnk_0825C888
_08059E2C:
	.4byte gUnk_0825C884
