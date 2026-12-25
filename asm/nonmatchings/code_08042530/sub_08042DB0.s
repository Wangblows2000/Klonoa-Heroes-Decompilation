	thumb_func_start sub_08042DB0
sub_08042DB0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	ldr r0, _08042E14
	mov r8, r0
	bl sub_080550FC
	lsl r0, r0, #16
	lsr r7, r0, #16
	mov r0, #7
	and r0, r7
	cmp r0, #0
	bne _08042DFA
	ldr r0, [r6, #80]
	ldr r1, [r6, #76]
	bl sub_08034400
	add r4, r0, #0
	ldr r0, [r6, #76]
	add r0, #1
	str r0, [r6, #76]
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	ldr r2, [r6, #72]
	add r1, r5, #0
	bl sub_08052E50
	ldr r0, [r6, #72]
	ldr r1, _08042E18
	add r0, r0, r1
	str r0, [r6, #72]
_08042DFA:
	sub r0, r7, #1
	lsl r0, r0, #16
	lsr r7, r0, #16
	mov r0, r8
	add r1, r7, #0
	bl sub_080550D8
	add r0, r7, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08042E14:
	.4byte 0x4000016
_08042E18:
	.4byte 0xFFFFF880
