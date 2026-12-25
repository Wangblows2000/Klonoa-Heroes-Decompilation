	thumb_func_start sub_08031220
sub_08031220:
	push {r4, r5, r6, lr}
	add r5, r1, #0
	ldr r1, _08031278
	add r6, r0, #0
	add r6, #180
	ldr r0, [r6, #0]
	str r0, [r1, #0]
	ldrh r0, [r0, #2]
	bl sub_0802F8FC
	lsl r0, r0, #16
	mov r4, #252
	lsl r4, r4, #14
	and r4, r0
	lsr r4, r4, #16
	mov r0, #32
	orr r4, r0
	mov r0, #205
	lsl r0, r0, #2
	add r5, r5, r0
	add r0, r5, #0
	mov r1, #2
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r2, #252
	lsl r2, r2, #6
	and r2, r0
	orr r2, r4
	cmp r0, r2
	beq _08031268
	add r0, r5, #0
	mov r1, #2
	bl sub_0802CC54
_08031268:
	ldr r0, [r6, #0]
	add r0, #4
	str r0, [r6, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08031278:
	.4byte gUnk_0300003C
