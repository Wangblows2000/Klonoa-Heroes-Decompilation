	thumb_func_start sub_080572B4
sub_080572B4:
	push {r4, r5, r6, r7, lr}
	add r6, r1, #0
	mov r3, #0
	mov r1, #0
	cmp r3, r6
	bge _080572EE
	ldr r2, _080572F8
	mov r12, r2
	ldr r7, _080572FC
_080572C6:
	ldrh r2, [r0, #0]
	add r5, r1, #1
	cmp r2, r12
	beq _080572E4
	cmp r2, r7
	beq _080572E4
	ldr r4, _080572F8
	ldr r1, _080572FC
_080572D6:
	add r3, #1
	add r0, #2
	ldrh r2, [r0, #0]
	cmp r2, r4
	beq _080572E4
	cmp r2, r1
	bne _080572D6
_080572E4:
	add r3, #1
	add r0, #2
	add r1, r5, #0
	cmp r1, r6
	blt _080572C6
_080572EE:
	add r0, r3, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080572F8:
	.4byte 0xFFFF
_080572FC:
	.4byte 0xFFFD
