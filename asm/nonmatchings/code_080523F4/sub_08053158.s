	thumb_func_start sub_08053158
sub_08053158:
	push {r4, r5, r6, lr}
	ldr r4, _080531B4
	mov r5, #0
	mov r6, #72
_08053160:
	ldr r3, [r4, #60]
	cmp r3, #0
	beq _080531BE
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _080531BE
	ldr r2, [r4, #56]
	ldr r0, [r4, #48]
	mov r1, #192
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _080531B8
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #0
	beq _080531B8
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _0805319A
	bl sub_08034600
	mov r5, #1
	cmp r0, #1
	beq _0805319A
	mov r5, #0
	ldr r0, [r4, #52]
	bl sub_080345E4
_0805319A:
	ldr r1, [r4, #60]
	add r0, r4, #0
	bl _call_via_r1
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _080531BE
	cmp r5, #0
	bne _080531BE
	bl sub_080345F0
	b _080531BE
	.align 2, 0
_080531B4:
	.4byte gUnk_03000218
_080531B8:
	add r0, r4, #0
	bl _call_via_r3
_080531BE:
	sub r6, #1
	add r4, #84
	cmp r6, #0
	bgt _08053160
	pop {r4, r5, r6}
	pop {r0}
	bx r0
