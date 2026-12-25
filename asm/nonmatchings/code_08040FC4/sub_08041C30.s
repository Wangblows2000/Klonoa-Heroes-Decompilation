	thumb_func_start sub_08041C30
sub_08041C30:
	push {r4, lr}
	add r3, r0, #0
	mov r2, #0
	ldrh r0, [r3, #0]
	ldr r1, _08041C54
	cmp r0, r1
	beq _08041C4C
	add r4, r1, #0
	add r1, r3, #0
_08041C42:
	add r1, #2
	add r2, #1
	ldrh r0, [r1, #0]
	cmp r0, r4
	bne _08041C42
_08041C4C:
	add r0, r2, #0
	pop {r4}
	pop {r1}
	bx r1
_08041C54:
	.4byte 0xFFFF
