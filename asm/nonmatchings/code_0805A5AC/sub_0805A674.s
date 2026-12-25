	thumb_func_start sub_0805A674
sub_0805A674:
	push {r4, r5, r6, r7, lr}
	ldr r4, _0805A6F4
	ldr r2, [r4, #4]
	mov r12, r2
	mov r2, #164
	mov r3, r12
	mul r3, r2
	add r2, r4, #0
	add r2, #20
	add r6, r3, r2
	ldr r5, _0805A6F8
	mov r7, #14
	ldrsh r3, [r6, r7]
	lsl r3, r3, #1
	add r2, r6, #0
	add r2, #18
	add r2, r2, r3
	ldrh r3, [r2, #0]
	lsl r2, r3, #4
	sub r2, r2, r3
	lsl r2, r2, #3
	add r2, r2, r5
	ldr r3, [r5, #0]
	add r3, r3, r2
	ldr r2, _0805A6FC
	lsl r0, r0, #1
	ldr r7, _0805A700
	add r4, r4, r7
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	add r0, r0, r5
	ldr r2, [r2, #0]
	add r7, r2, r0
	lsl r1, r1, #1
	add r1, r1, r4
	ldrh r0, [r1, #0]
	lsl r0, r0, #7
	add r0, r0, r5
	add r5, r2, r0
	ldrh r0, [r6, #6]
	mov r4, #1
	ldrh r3, [r3, #28]
	cmp r0, r3
	bcs _0805A6D0
	mov r4, #0
_0805A6D0:
	ldrh r0, [r6, #6]
	mov r1, r12
	mov r2, #1
	add r3, r4, #0
	bl sub_0803FE5C
	mov r2, #30
	ldrsh r1, [r7, r2]
	add r0, r0, r1
	mov r7, #30
	ldrsh r1, [r5, r7]
	add r0, r0, r1
	cmp r0, #0
	bge _0805A6EE
	mov r0, #0
_0805A6EE:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0805A6F4:
	.4byte gUnk_030069D0
_0805A6F8:
	.4byte gUnk_0825C884
_0805A6FC:
	.4byte gUnk_0825C88C
_0805A700:
	.4byte 0x202
