	thumb_func_start sub_08041C58
sub_08041C58:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	mov r8, r0
	mov r5, #0
	mov r6, #20
	mov r4, #11
_08041C68:
	add r0, r5, #0
	add r0, #168
	str r4, [sp, #0]
	mov r2, r8
	sub r1, r6, r2
	add r2, r5, #0
	mov r3, #7
	bl sub_08041198
	add r5, #1
	cmp r5, #3
	ble _08041C68
	mov r5, #0
	mov r4, #11
_08041C84:
	add r0, r5, #0
	add r0, #172
	str r4, [sp, #0]
	mov r1, #21
	add r2, r5, #0
	mov r3, #7
	bl sub_08041198
	add r5, #1
	cmp r5, #3
	ble _08041C84
	mov r6, #128
	mov r0, r8
	cmp r0, #0
	ble _08041CF0
	mov r7, #11
	neg r0, r0
	add r4, r0, #0
	add r4, #21
	mov r5, r8
_08041CAC:
	str r7, [sp, #0]
	mov r0, #176
	add r1, r4, #0
	mov r2, #0
	mov r3, #7
	bl sub_08041198
	str r7, [sp, #0]
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #1
	mov r3, #7
	bl sub_08041198
	add r6, #1
	str r7, [sp, #0]
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #2
	mov r3, #7
	bl sub_08041198
	add r6, #1
	str r7, [sp, #0]
	mov r0, #177
	add r1, r4, #0
	mov r2, #3
	mov r3, #7
	bl sub_08041198
	add r4, #1
	sub r5, #1
	cmp r5, #0
	bne _08041CAC
_08041CF0:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
