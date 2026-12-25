	thumb_func_start sub_08025790
sub_08025790:
	push {r4, r5, r6, lr}
	mov r4, #0
	ldrh r3, [r0, #0]
	ldr r5, _080257EC
	cmp r3, r5
	beq _080257DA
	cmp r4, r2
	bge _080257B4
	ldr r6, _080257F0
_080257A2:
	cmp r3, r6
	bne _080257A8
	add r4, #1
_080257A8:
	add r0, #2
	ldrh r3, [r0, #0]
	cmp r3, r5
	beq _080257B4
	cmp r4, r2
	blt _080257A2
_080257B4:
	mov r4, #0
	ldrh r3, [r0, #0]
	add r2, r3, #0
	ldr r6, _080257EC
	cmp r2, r6
	beq _080257DA
	ldr r5, _080257F0
	cmp r2, r5
	beq _080257DA
_080257C6:
	strh r3, [r1, #0]
	add r0, #2
	add r1, #2
	add r4, #1
	ldrh r3, [r0, #0]
	add r2, r3, #0
	cmp r2, r6
	beq _080257DA
	cmp r2, r5
	bne _080257C6
_080257DA:
	mov r2, #1
	neg r2, r2
	add r0, r2, #0
	strh r0, [r1, #0]
	add r0, r4, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080257EC:
	.4byte 0xFFFF
_080257F0:
	.4byte 0xFFFD
