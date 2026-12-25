	thumb_func_start sub_0803EF2C
sub_0803EF2C:
	push {r4, r5, r6, lr}
	ldr r5, [sp, #16]
	ldr r6, [sp, #20]
	lsl r4, r0, #1
	add r4, r4, r0
	add r4, r4, r1
	ldr r1, _0803EF50
	mov r0, #108
	mul r0, r4
	add r0, r0, r1
	strh r2, [r0, #34]
	strh r3, [r0, #36]
	strh r5, [r0, #38]
	strh r6, [r0, #40]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0803EF50:
	.4byte gUnk_03003100
