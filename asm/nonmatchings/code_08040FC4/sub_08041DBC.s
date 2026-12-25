	thumb_func_start sub_08041DBC
sub_08041DBC:
	push {r4, r5, r6, lr}
	mov r5, #130
	lsl r5, r5, #8
	mov r0, #0
_08041DC4:
	add r6, r0, #1
	mov r4, #21
_08041DC8:
	ldr r0, _08041DE8
	mov r1, #64
	add r2, r5, #0
	bl sub_08052E50
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bge _08041DC8
	add r0, r6, #0
	cmp r0, #2
	ble _08041DC4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08041DE8:
	.4byte gUnk_08069D00
