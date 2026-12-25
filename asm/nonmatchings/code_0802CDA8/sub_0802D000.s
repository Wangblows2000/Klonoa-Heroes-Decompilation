	thumb_func_start sub_0802D000
sub_0802D000:
	push {r4, lr}
	ldr r1, _0802D03C
	ldr r1, [r1, #0]
	ldr r4, [r1, #8]
	ldr r1, [r1, #0]
	cmp r0, #0
	bne _0802D036
	add r0, r1, #0
	bl sub_0802E9BC
	mov r1, #204
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #128
	lsl r1, r1, #4
	and r0, r1
	cmp r0, #0
	beq _0802D02C
	add r0, r4, #0
	bl sub_0803359C
_0802D02C:
	add r0, r4, #0
	mov r1, #0
	mov r2, #0
	bl sub_08033168
_0802D036:
	pop {r4}
	pop {r0}
	bx r0
_0802D03C:
	.4byte gUnk_03000034
