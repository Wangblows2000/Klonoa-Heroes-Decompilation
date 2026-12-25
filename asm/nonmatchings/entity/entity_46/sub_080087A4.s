	thumb_func_start sub_080087A4
sub_080087A4:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r3, r1, #0
	ldr r0, [sp, #20]
	cmp r0, #3
	beq _080087F8
	add r4, r3, #0
	add r4, #68
	ldrh r1, [r4, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	bne _080087F8
	ldr r2, [r3, #4]
	ldr r5, _08008800
	add r0, r2, r5
	ldr r1, [r6, #4]
	cmp r0, r1
	bge _080087D4
	mov r7, #128
	lsl r7, r7, #4
	add r0, r2, r7
	cmp r1, r0
	blt _080087E8
_080087D4:
	ldr r2, [r3, #12]
	add r0, r2, r5
	ldr r1, [r6, #12]
	cmp r0, r1
	bge _080087F8
	mov r5, #128
	lsl r5, r5, #4
	add r0, r2, r5
	cmp r1, r0
	bge _080087F8
_080087E8:
	ldrh r0, [r4, #2]
	mov r7, #128
	lsl r7, r7, #8
	add r1, r7, #0
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #5
	strb r0, [r3, #2]
_080087F8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08008800:
	.4byte 0xFFFFF800
