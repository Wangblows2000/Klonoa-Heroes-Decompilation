	thumb_func_start sub_08005B7C
sub_08005B7C:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r5, r0, #0
	add r6, r1, #0
	ldr r0, _08005B90
	str r0, [sp, #8]
	mov r0, #0
	str r0, [sp, #12]
	add r4, sp, #12
	b _08005B9E
_08005B90:
	.4byte 0xFFB504
_08005B94:
	ldr r0, [r1, #68]
	cmp r0, r6
	bne _08005B9E
	add r0, r1, #0
	b _08005BB8
_08005B9E:
	add r1, r5, #4
	mov r0, #91
	str r0, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	add r2, sp, #8
	mov r3, #3
	bl sub_08050E04
	add r1, r0, #0
	cmp r1, #0
	bne _08005B94
	mov r0, #0
_08005BB8:
	add sp, #16
	pop {r4, r5, r6}
	pop {r1}
	bx r1
