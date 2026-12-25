	thumb_func_start Entity7C_State3
Entity7C_State3:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r4, #4]
	mov r6, #0
_08002040:
	mov r0, #4
	ldrsb r0, [r4, r0]
	mov r1, sp
	mov r2, #100
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	ldr r1, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [sp, #8]
	ldr r2, [r5, #12]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006ED4
	cmp r0, #0
	beq _08002076
	ldrb r0, [r4, #4]
	add r0, #2
	mov r1, #7
	and r0, r1
	strb r0, [r4, #4]
	add r6, #1
	cmp r6, #3
	ble _08002040
_08002076:
	mov r0, #4
	ldrsb r0, [r4, r0]
	add r1, r5, #0
	add r1, #16
	mov r2, #2
	mov r3, #1
	bl sub_08027B50
	mov r0, #60
	strh r0, [r4, #0]
	ldrh r1, [r4, #2]
	ldr r0, _080020AC
	and r0, r1
	strh r0, [r4, #2]
	add r0, r5, #0
	mov r1, #1
	bl sub_08001D74
	mov r0, #4
	strb r0, [r5, #2]
	mov r0, #209
	bl sub_08065D44
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080020AC:
	.4byte 0xFFEF
