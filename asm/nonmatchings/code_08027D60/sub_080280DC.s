	thumb_func_start sub_080280DC
sub_080280DC:
	push {r4, r5, lr}
	ldr r0, _08028130
	mov r1, #0
	mov r2, #128
	lsl r2, r2, #1
	strh r2, [r0, #6]
	strh r1, [r0, #14]
	strh r1, [r0, #22]
	strh r2, [r0, #30]
	ldr r2, _08028134
	ldr r0, [r2, #0]
	strh r1, [r0, #24]
	strh r1, [r0, #16]
	mov r3, #0
	mov r1, #20
	ldrsh r0, [r0, r1]
	add r5, r2, #0
	cmp r3, r0
	bge _0802811A
	mov r4, #0
_08028104:
	ldr r0, [r2, #0]
	ldr r1, [r0, #36]
	lsl r0, r3, #4
	add r0, r0, r1
	strb r4, [r0, #15]
	add r3, #1
	ldr r0, [r2, #0]
	mov r1, #20
	ldrsh r0, [r0, r1]
	cmp r3, r0
	blt _08028104
_0802811A:
	ldr r0, [r5, #0]
	ldr r3, [r0, #48]
	mov r0, #15
	mov r1, #1
	mov r2, #1
	bl sub_08054FD4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08028130:
	.4byte 0x70003E0
_08028134:
	.4byte gUnk_03000000
