	thumb_func_start sub_0802E418
sub_0802E418:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #0
	bne _0802E422
	ldr r4, _0802E444
_0802E422:
	add r0, r4, #0
	bl sub_0802CDA8
	add r4, r4, r0
	add r0, r4, #0
	bl sub_0802CDC0
	cmp r0, #0
	beq _0802E43E
	bl sub_0802E344
	add r4, r0, #0
	cmp r4, #0
	bne _0802E448
_0802E43E:
	mov r0, #0
	b _0802E478
	.align 2, 0
_0802E444:
	.4byte gUnk_02000000
_0802E448:
	add r0, r4, #0
	bl sub_0802CD9C
	mov r0, #1
	bl sub_0802CEA4
	mov r0, #0
	bl sub_0802E4D0
	add r4, r0, #0
	cmp r4, #0
	beq _0802E46C
	mov r1, #189
	lsl r1, r1, #7
	mov r2, #9
	mov r3, #1
	bl sub_0802DFAC
_0802E46C:
	bl sub_0802CFA0
	mov r0, #1
	bl sub_0802D000
	add r0, r4, #0
_0802E478:
	pop {r4}
	pop {r1}
	bx r1
