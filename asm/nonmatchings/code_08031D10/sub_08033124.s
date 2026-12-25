	thumb_func_start sub_08033124
sub_08033124:
	push {r4, lr}
	add r4, r0, #0
	add r0, r1, #0
	bl sub_0804E578
	cmp r0, #8
	bne _08033148
	ldr r0, _08033144
	add r4, r4, r0
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0803315C
	bl sub_0802D4AC
	mov r0, #0
	b _0803315A
_08033144:
	.4byte 0x1AF
_08033148:
	ldr r0, _08033164
	add r4, r4, r0
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0803315C
	bl sub_0802D4C4
	ldrb r0, [r4, #0]
	add r0, #1
_0803315A:
	strb r0, [r4, #0]
_0803315C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08033164:
	.4byte 0x1AF
