	thumb_func_start sub_08059B40
sub_08059B40:
	push {r4, r5, lr}
	ldr r3, _08059B90
	ldr r1, [r3, #4]
	mov r0, #164
	mul r1, r0
	add r0, r3, #0
	add r0, #20
	add r1, r1, r0
	ldr r2, _08059B94
	add r0, r1, #0
	add r0, #160
	mov r4, #0
	ldrsh r0, [r0, r4]
	lsl r0, r0, #1
	ldr r5, _08059B98
	add r3, r3, r5
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r4, _08059B9C
	add r0, r0, r4
	ldr r2, [r2, #0]
	add r0, r2, r0
	mov r5, #30
	ldrsh r0, [r0, r5]
	add r1, #162
	mov r5, #0
	ldrsh r1, [r1, r5]
	lsl r1, r1, #1
	add r1, r1, r3
	ldrh r1, [r1, #0]
	lsl r1, r1, #7
	add r1, r1, r4
	add r2, r2, r1
	mov r3, #30
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	pop {r4, r5}
	pop {r1}
	bx r1
_08059B90:
	.4byte gUnk_030069D0
_08059B94:
	.4byte gUnk_0825C88C
_08059B98:
	.4byte 0x202
_08059B9C:
	.4byte gUnk_0825C884
