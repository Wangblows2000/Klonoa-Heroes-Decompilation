	thumb_func_start sub_08041198
sub_08041198:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	ldr r5, [sp, #20]
	mov r4, #31
	and r1, r4
	lsl r1, r1, #1
	and r2, r4
	lsl r2, r2, #6
	add r1, r1, r2
	ldr r6, _080411F0
	and r6, r0
	ldr r0, _080411F4
	mov r8, r0
	ldr r4, _080411F8
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r8
	lsl r3, r3, #11
	add r3, r3, r1
	strh r3, [r0, #0]
	ldrh r2, [r4, #0]
	add r2, #1
	strh r2, [r4, #0]
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r8
	lsl r5, r5, #12
	orr r5, r6
	strh r5, [r0, #0]
	add r2, #1
	strh r2, [r4, #0]
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r8
	ldr r1, _080411FC
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r4, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080411F0:
	.4byte 0x3FF
_080411F4:
	.4byte gUnk_03003250
_080411F8:
	.4byte gUnk_03003654
_080411FC:
	.4byte 0xFFFF
