	thumb_func_start sub_08028C90
sub_08028C90:
	push {r4, lr}
	ldr r0, _08028CC4
	ldr r0, [r0, #0]
	mov r3, #128
	lsl r3, r3, #5
	add r1, r0, r3
	ldrh r2, [r1, #0]
	mov r2, #0
	strh r2, [r1, #0]
	ldr r4, _08028CC8
	add r1, r0, r4
	ldrh r4, [r1, #0]
	strh r2, [r1, #0]
	ldr r4, _08028CCC
	add r1, r0, r4
	ldrh r4, [r1, #0]
	strh r2, [r1, #0]
	ldr r1, _08028CD0
	add r0, r0, r1
	ldrh r1, [r0, #0]
	orr r3, r1
	strh r3, [r0, #0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08028CC4:
	.4byte gUnk_03000004
_08028CC8:
	.4byte 0x1002
_08028CCC:
	.4byte 0x1004
_08028CD0:
	.4byte 0x1F04
