	thumb_func_start sub_0802FE88
sub_0802FE88:
	push {lr}
	add r1, r0, #0
	mov r3, #128
	lsl r3, r3, #2
	mov r2, #0
	ldr r0, [r1, #0]
	cmp r0, #0
	bge _0802FE9C
	str r2, [r1, #0]
	b _0802FEA2
_0802FE9C:
	cmp r0, r3
	ble _0802FEA4
	str r3, [r1, #0]
_0802FEA2:
	mov r2, #1
_0802FEA4:
	ldr r0, [r1, #4]
	cmp r0, #0
	bge _0802FEB0
	mov r0, #0
	str r0, [r1, #4]
	b _0802FEB6
_0802FEB0:
	cmp r0, r3
	ble _0802FEB8
	str r3, [r1, #4]
_0802FEB6:
	add r2, #1
_0802FEB8:
	add r0, r2, #0
	pop {r1}
	bx r1
