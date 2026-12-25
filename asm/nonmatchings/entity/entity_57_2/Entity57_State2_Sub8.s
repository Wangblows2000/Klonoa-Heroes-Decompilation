	thumb_func_start Entity57_State2_Sub8
Entity57_State2_Sub8:
	push {lr}
	add r2, r0, #0
	add r3, r1, #0
	ldrh r0, [r3, #0]
	sub r0, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _080133C6
	mov r0, #1
	strb r0, [r2, #3]
	ldr r0, [r2, #48]
	ldr r1, _080133DC
	and r0, r1
	ldr r1, _080133E0
	and r0, r1
	str r0, [r2, #48]
_080133C6:
	mov r1, #0
	ldrsh r0, [r3, r1]
	cmp r0, #59
	bgt _080133E8
	ldr r0, [r2, #68]
	mov r1, #2
	and r0, r1
	cmp r0, #0
	beq _080133E4
	mov r0, #0
	b _080133E6
_080133DC:
	.4byte 0x7FFFFFFF
_080133E0:
	.4byte 0xFFEFFFFF
_080133E4:
	ldr r0, _080133EC
_080133E6:
	str r0, [r2, #60]
_080133E8:
	pop {r0}
	bx r0
_080133EC:
	.4byte sub_08024A98
