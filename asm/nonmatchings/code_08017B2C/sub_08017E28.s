	thumb_func_start sub_08017E28
sub_08017E28:
	ldr r2, _08017E48
	ldr r1, _08017E4C
	add r0, r0, r1
	ldrb r1, [r0, #0]
	lsl r0, r1, #1
	add r0, r0, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	add r1, #1
	lsl r1, r1, #1
	add r1, r1, r2
	mov r2, #0
	ldrsh r1, [r1, r2]
	lsl r1, r1, #16
	add r0, r0, r1
	bx lr
_08017E48:
	.4byte gUnk_02031440
_08017E4C:
	.4byte gUnk_08250A4C
