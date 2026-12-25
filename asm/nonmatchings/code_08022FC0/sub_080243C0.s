	thumb_func_start sub_080243C0
sub_080243C0:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	add r4, r0, #0
	mov r9, r1
	add r6, r2, #0
	ldr r1, _08024444
	mov r0, sp
	mov r2, #8
	bl memcpy
	mov r0, r9
	add r1, r4, #0
	bl sub_080067BC
	add r1, sp, #4
	mov r8, r1
	cmp r0, #0
	ble _080243EC
	mov r8, sp
_080243EC:
	mov r7, #0
	add r5, sp, #8
_080243F0:
	mov r1, r8
	add r0, r1, r7
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, r9
	add r4, r1, r0
	mov r0, #6
	and r4, r0
	add r0, r6, #0
	add r1, r4, #0
	bl sub_08006AF8
	cmp r0, #0
	bne _08024448
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #8
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #8]
	ldr r1, [r6, #0]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #4]
	ldr r1, [r6, #4]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [r5, #8]
	add r0, r5, #0
	add r1, r4, #0
	bl sub_080511E0
	cmp r0, #0
	bne _08024448
	add r0, r4, #0
	b _08024450
	.align 2, 0
_08024444:
	.4byte gUnk_08068664
_08024448:
	add r7, #1
	cmp r7, #3
	ble _080243F0
	mov r0, r9
_08024450:
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
