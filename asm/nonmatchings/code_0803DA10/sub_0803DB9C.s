	thumb_func_start sub_0803DB9C
sub_0803DB9C:
	push {lr}
	add r2, r0, #0
	ldrb r0, [r2, #0]
	ldrb r3, [r1, #0]
	cmp r0, r3
	bne _0803DBCC
	ldrb r0, [r2, #1]
	ldrb r3, [r1, #1]
	cmp r0, r3
	bne _0803DBCC
	ldrb r0, [r2, #2]
	ldrb r3, [r1, #2]
	cmp r0, r3
	bne _0803DBCC
	ldrb r0, [r2, #3]
	ldrb r3, [r1, #3]
	cmp r0, r3
	bne _0803DBCC
	ldrb r0, [r2, #4]
	ldrb r1, [r1, #4]
	cmp r0, r1
	bne _0803DBCC
	mov r0, #1
	b _0803DBCE
_0803DBCC:
	mov r0, #0
_0803DBCE:
	pop {r1}
	bx r1
