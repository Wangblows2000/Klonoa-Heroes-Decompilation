	thumb_func_start sub_08059A54
sub_08059A54:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldrb r1, [r6, #1]
	cmp r1, #87
	bne _08059AA4
	ldr r3, _08059A90
	ldr r2, [r3, #0]
	ldr r4, _08059A94
	add r1, r2, r4
	ldrh r5, [r1, #0]
	add r2, r2, r3
	mov r4, #0
	cmp r4, r5
	bge _08059AA4
	ldr r7, _08059A98
	mov r12, r7
	ldr r3, [r6, #0]
	mov r1, r12
	and r3, r1
_08059A7A:
	ldr r1, [r2, #0]
	mov r7, r12
	and r1, r7
	cmp r1, r3
	bne _08059A9C
	ldrb r1, [r2, #4]
	ldrb r7, [r6, #4]
	cmp r1, r7
	bne _08059A9C
	add r0, r2, #0
	b _08059AA4
_08059A90:
	.4byte gUnk_0825C884
_08059A94:
	.4byte gUnk_0825C880
_08059A98:
	.4byte 0xFFFF00FF
_08059A9C:
	add r4, #1
	add r2, #120
	cmp r4, r5
	blt _08059A7A
_08059AA4:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
