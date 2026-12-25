	thumb_func_start sub_0802E38C
sub_0802E38C:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r4, r2, #0
	cmp r4, #0
	bne _0802E39A
	ldr r4, _0802E3C0
_0802E39A:
	add r0, r4, #0
	bl sub_0802CDA8
	add r4, r4, r0
	add r0, r4, #0
	bl sub_0802CDC0
	cmp r0, #0
	beq _0802E3BA
	add r0, r5, #0
	add r1, r6, #0
	bl sub_0802E358
	add r4, r0, #0
	cmp r4, #0
	bne _0802E3C4
_0802E3BA:
	mov r0, #0
	b _0802E3F4
	.align 2, 0
_0802E3C0:
	.4byte gUnk_02000000
_0802E3C4:
	add r0, r4, #0
	bl sub_0802CD9C
	mov r0, #1
	bl sub_0802CEA4
	add r0, r5, #0
	bl sub_0802CE90
	bl sub_0802CFA0
	mov r0, #1
	bl sub_0802D000
	cmp r5, #5
	bgt _0802E3EC
	mov r0, #19
	bl sub_08065D44
	b _0802E3F2
_0802E3EC:
	mov r0, #26
	bl sub_08065D44
_0802E3F2:
	add r0, r4, #0
_0802E3F4:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
