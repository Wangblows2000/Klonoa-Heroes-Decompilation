	thumb_func_start sub_08030794
sub_08030794:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r6, r0, #0
	add r5, r1, #0
	ldr r0, _080307F0
	mov r8, r0
	add r6, #180
	ldr r0, [r6, #0]
	mov r1, r8
	str r0, [r1, #0]
	mov r0, #205
	lsl r0, r0, #2
	add r5, r5, r0
	add r0, r5, #0
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	ldr r4, _080307F4
	and r4, r0
	lsr r4, r4, #16
	mov r1, r8
	ldr r0, [r1, #0]
	ldrh r0, [r0, #2]
	bl sub_0802F8FC
	lsl r0, r0, #8
	orr r4, r0
	lsl r4, r4, #16
	lsr r4, r4, #16
	add r0, r5, #0
	mov r1, #0
	add r2, r4, #0
	bl sub_0802CC54
	ldr r0, [r6, #0]
	add r0, #4
	str r0, [r6, #0]
	mov r0, #1
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080307F0:
	.4byte gUnk_0300003C
_080307F4:
	.4byte 0xE0FF0000
