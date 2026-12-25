	thumb_func_start sub_080289F8
sub_080289F8:
	push {r4, r5, lr}
	ldr r2, _08028A20
	ldr r4, [r2, #0]
	ldr r2, _08028A24
	add r5, r4, r2
	ldrh r3, [r5, #0]
	mov r2, #2
	orr r2, r3
	strh r2, [r5, #0]
	lsl r0, r0, #8
	mov r2, #255
	and r1, r2
	orr r0, r1
	ldr r1, _08028A28
	add r4, r4, r1
	strh r0, [r4, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08028A20:
	.4byte gUnk_03000004
_08028A24:
	.4byte 0x1F04
_08028A28:
	.4byte 0x1F0C
