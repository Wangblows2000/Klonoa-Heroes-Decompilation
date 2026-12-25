	thumb_func_start sub_0801D5F4
sub_0801D5F4:
	push {lr}
	sub sp, #16
	add r3, r0, #0
	cmp r2, #0
	bne _0801D60A
	mov r0, #7
	str r0, [sp, #0]
	str r2, [sp, #4]
	str r2, [sp, #8]
	str r2, [sp, #12]
	b _0801D616
_0801D60A:
	mov r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	str r0, [sp, #8]
	str r0, [sp, #12]
_0801D616:
	add r0, r3, #0
	mov r2, #152
	mov r3, #129
	bl sub_08024EAC
	add sp, #16
	pop {r1}
	bx r1
