	thumb_func_start sub_08033D88
sub_08033D88:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r2, r0, #0
	mov r1, #196
	lsl r1, r1, #2
	add r0, r2, r1
	ldrh r0, [r0, #0]
	cmp r0, #3
	beq _08033DAC
	cmp r0, #4
	bne _08033DE2
	add r1, #28
	add r0, r2, r1
	ldrh r1, [r0, #0]
	mov r0, #15
	and r0, r1
	cmp r0, #7
	bgt _08033DE2
_08033DAC:
	mov r6, #106
	ldr r1, _08033DEC
	add r0, r2, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #2
	add r7, r0, #0
	add r7, #40
	mov r5, #189
	lsl r5, r5, #2
	mov r4, #2
_08033DC4:
	ldr r0, _08033DF0
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r5, #0
	mov r1, #9
	add r2, r6, #0
	add r3, r7, #0
	bl sub_08052A88
	add r5, #8
	add r6, #32
	sub r4, #1
	cmp r4, #0
	bge _08033DC4
_08033DE2:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033DEC:
	.4byte 0x31A
_08033DF0:
	.4byte 0x80004000
