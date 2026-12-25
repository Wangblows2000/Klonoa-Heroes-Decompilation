	thumb_func_start sub_08034038
sub_08034038:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r7, r1, #0
	bl sub_0802E27C
	add r5, r0, #0
	cmp r5, #0
	bne _08034050
	mov r0, #0
	b _08034076
_08034050:
	mov r6, #0
	mov r4, #0
	cmp r6, r5
	bge _08034074
_08034058:
	mov r0, r8
	add r1, r7, #0
	add r2, r4, #0
	mov r3, #0
	bl sub_08033FD8
	cmp r0, #0
	ble _0803406E
	mov r0, #1
	lsl r0, r4
	orr r6, r0
_0803406E:
	add r4, #1
	cmp r4, r5
	blt _08034058
_08034074:
	add r0, r6, #0
_08034076:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
