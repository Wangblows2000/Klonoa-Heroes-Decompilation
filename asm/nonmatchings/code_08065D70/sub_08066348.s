	thumb_func_start sub_08066348
sub_08066348:
	push {lr}
	sub sp, #4
	ldr r0, _080663A8
	ldr r2, [r0, #0]
	ldr r1, [r2, #0]
	ldr r3, _080663AC
	add r0, r1, r3
	cmp r0, #1
	bhi _080663A0
	add r0, r1, #0
	add r0, #10
	str r0, [r2, #0]
	ldr r1, _080663B0
	ldr r0, [r1, #0]
	mov r3, #128
	lsl r3, r3, #18
	and r0, r3
	cmp r0, #0
	beq _08066372
	ldr r0, _080663B4
	str r0, [r1, #0]
_08066372:
	ldr r1, _080663B8
	ldr r0, [r1, #0]
	and r0, r3
	cmp r0, #0
	beq _08066380
	ldr r0, _080663B4
	str r0, [r1, #0]
_08066380:
	ldr r0, _080663BC
	mov r3, #128
	lsl r3, r3, #3
	add r1, r3, #0
	strh r1, [r0, #0]
	add r0, #12
	strh r1, [r0, #0]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #212
	lsl r0, r0, #2
	add r1, r2, r0
	ldr r2, _080663C0
	mov r0, sp
	bl CpuSet
_080663A0:
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_080663A8:
	.4byte gUnk_03007FF0
_080663AC:
	.4byte 0x978C92AD
_080663B0:
	.4byte 0x40000C4
_080663B4:
	.4byte 0x84400004
_080663B8:
	.4byte 0x40000D0
_080663BC:
	.4byte 0x40000C6
_080663C0:
	.4byte 0x5000318
