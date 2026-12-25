	thumb_func_start sub_0803AC6C
sub_0803AC6C:
	push {r4, lr}
	sub sp, #24
	add r4, r0, #0
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r4, #4
	add r2, sp, #12
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	mov r0, sp
	bl sub_080511E0
	cmp r0, #0
	beq _0803ACAC
	ldr r0, [r4, #16]
	neg r0, r0
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	neg r0, r0
	str r0, [r4, #24]
_0803ACAC:
	add sp, #24
	pop {r4}
	pop {r0}
	bx r0
