	thumb_func_start sub_08041E94
sub_08041E94:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	add r6, r2, #0
	add r7, r3, #0
	cmp r6, #2
	bgt _08041EB4
	mov r0, #23
	bl sub_080343D0
	add r1, r0, #0
	mov r2, #4
	ldrsh r0, [r1, r2]
	cmp r5, r0
	ble _08041EB8
_08041EB4:
	add r0, r4, #0
	b _08041EF4
_08041EB8:
	mov r2, #6
	ldrsh r0, [r1, r2]
	add r0, r1, r0
	mov r2, #14
	ldrsh r1, [r1, r2]
	mul r1, r5
	add r5, r0, r1
	lsl r1, r4, #1
	mov r0, #44
	mul r0, r6
	add r0, #16
	add r1, r1, r0
	mov r2, #15
	cmp r7, #0
	beq _08041ED8
	mov r2, #31
_08041ED8:
	mov r0, #2
	str r0, [sp, #0]
	str r1, [sp, #4]
	str r2, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, r5, #0
	mov r3, #0
	bl sub_0805712C
	add r0, r5, #0
	bl sub_08041C30
	add r0, r4, r0
_08041EF4:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
