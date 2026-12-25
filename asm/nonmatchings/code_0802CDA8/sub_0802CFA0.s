	thumb_func_start sub_0802CFA0
sub_0802CFA0:
	push {r4, r5, lr}
	ldr r0, _0802CFEC
	ldr r0, [r0, #0]
	ldr r5, [r0, #8]
	ldr r4, [r0, #0]
	add r0, r5, #0
	add r0, #228
	ldr r2, [r0, #0]
	mov r0, #32
	and r2, r0
	cmp r2, #0
	bne _0802CFD8
	ldr r1, [r4, #24]
	mov r0, #128
	lsl r0, r0, #11
	and r0, r1
	cmp r0, #0
	beq _0802CFCC
	ldr r0, _0802CFF0
	and r1, r0
	str r1, [r4, #24]
	str r2, [r4, #40]
_0802CFCC:
	add r0, r5, #0
	bl sub_080321A4
	add r0, r4, #0
	bl sub_0802F024
_0802CFD8:
	add r0, r5, #0
	add r0, #228
	ldr r0, [r0, #0]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	bne _0802CFF4
	mov r0, #0
	b _0802CFFA
	.align 2, 0
_0802CFEC:
	.4byte gUnk_03000034
_0802CFF0:
	.4byte 0xFFFBFFFF
_0802CFF4:
	add r0, r5, #0
	bl sub_0803368C
_0802CFFA:
	pop {r4, r5}
	pop {r1}
	bx r1
