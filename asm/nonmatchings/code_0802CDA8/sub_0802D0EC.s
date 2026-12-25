	thumb_func_start sub_0802D0EC
sub_0802D0EC:
	push {r4, lr}
	ldr r0, _0802D138
	ldr r0, [r0, #0]
	ldr r4, [r0, #8]
	ldr r3, [r0, #0]
	add r0, r4, #0
	add r0, #228
	ldr r2, [r0, #0]
	mov r0, #32
	and r2, r0
	cmp r2, #0
	bne _0802D124
	ldr r1, [r3, #24]
	mov r0, #128
	lsl r0, r0, #11
	and r0, r1
	cmp r0, #0
	beq _0802D118
	ldr r0, _0802D13C
	and r1, r0
	str r1, [r3, #24]
	str r2, [r3, #40]
_0802D118:
	add r0, r4, #0
	bl sub_08033D20
	add r0, r4, #0
	bl sub_080321A4
_0802D124:
	add r0, r4, #0
	add r0, #228
	ldr r0, [r0, #0]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	bne _0802D140
	mov r0, #0
	b _0802D146
	.align 2, 0
_0802D138:
	.4byte gUnk_03000034
_0802D13C:
	.4byte 0xFFFBFFFF
_0802D140:
	add r0, r4, #0
	bl sub_0803368C
_0802D146:
	pop {r4}
	pop {r1}
	bx r1
