	thumb_func_start sub_0802CC80
sub_0802CC80:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r0, [r6, #0]
	cmp r0, #0
	beq _0802CCC6
	add r4, r0, #0
	mov r5, #0
	ldr r7, _0802CC94
	b _0802CC9C
	.align 2, 0
_0802CC94:
	.4byte gUnk_08251050
_0802CC98:
	add r7, #2
	add r5, #1
_0802CC9C:
	cmp r5, #17
	bhi _0802CCC2
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _0802CCBC
	lsl r2, r5, #1
	ldrh r0, [r7, #0]
	mov r1, #128
	lsl r1, r1, #19
	add r0, r0, r1
	add r1, r6, #4
	add r1, r1, r2
	ldrh r1, [r1, #0]
	bl sub_080550D8
_0802CCBC:
	lsr r4, r4, #1
	cmp r4, #0
	bne _0802CC98
_0802CCC2:
	mov r0, #0
	str r0, [r6, #0]
_0802CCC6:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
