	thumb_func_start sub_0805646C
sub_0805646C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	mov r8, r1
	add r4, r2, #0
	add r7, r3, #0
	ldr r6, [sp, #32]
	lsl r6, r6, #12
	mov r0, #0
	cmp r0, r7
	bge _080564BC
	ldr r1, _080564C8
	mov r9, r1
	lsl r5, r5, #1
	mov r12, r5
_0805648E:
	add r5, r0, #1
	cmp r4, #0
	ble _080564B6
	mov r2, r8
	add r1, r2, r0
	lsl r1, r1, #6
	mul r0, r4
	ldr r2, [sp, #28]
	add r3, r2, r0
	add r1, r12
	add r1, r9
	add r2, r4, #0
_080564A6:
	add r0, r3, #0
	orr r0, r6
	strh r0, [r1, #0]
	add r3, #1
	add r1, #2
	sub r2, #1
	cmp r2, #0
	bne _080564A6
_080564B6:
	add r0, r5, #0
	cmp r0, r7
	blt _0805648E
_080564BC:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080564C8:
	.4byte gUnk_020316C0
