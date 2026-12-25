	thumb_func_start sub_08041EFC
sub_08041EFC:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r7, r0, #0
	add r5, r1, #0
	add r4, r2, #0
	add r6, r3, #0
	cmp r4, #2
	ble _08041F10
	add r0, r5, #0
	b _08041F44
_08041F10:
	mov r0, #23
	bl sub_080343D0
	lsl r1, r5, #1
	mov r0, #44
	mul r0, r4
	add r0, #16
	add r1, r1, r0
	mov r2, #15
	cmp r6, #0
	beq _08041F28
	mov r2, #31
_08041F28:
	mov r0, #2
	str r0, [sp, #0]
	str r1, [sp, #4]
	str r2, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, r7, #0
	mov r3, #0
	bl sub_0805712C
	add r0, r7, #0
	bl sub_08041C30
	add r0, r5, r0
_08041F44:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
